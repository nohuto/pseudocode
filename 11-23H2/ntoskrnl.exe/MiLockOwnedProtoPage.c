/*
 * XREFs of MiLockOwnedProtoPage
 * Callers:
 *     MiFinishHardFault
 *     MiLockProtoPoolPage
 *     MiMakePageAvoidRead
 *     MiRelockProtoPoolPage
 *     MmCheckCachedPageStates
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRemoveSystemWorkPriorityKick
 *     MiLockPageInline
 *     MiWriteValidPteVolatile
 */

unsigned __int64 __fastcall MiLockOwnedProtoPage(__int64 a1, unsigned __int8 a2)
{
  volatile signed __int64 *v2; // rdi
  volatile signed __int64 *v3; // r14
  char v4; // al
  unsigned __int64 i; // rbp
  unsigned __int64 result; // rax
  unsigned int v8; // ebx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v12; // edx
  bool v13; // zf

  v2 = (volatile signed __int64 *)(a1 + 24);
  v3 = (volatile signed __int64 *)(*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL);
  v4 = *(_BYTE *)(a1 + 34);
  for ( i = a2; (v4 & 0x20) != 0; v4 = *(_BYTE *)(a1 + 34) )
  {
    _InterlockedAnd64(v2, 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_BYTE)i != 17 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)i <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v12 = ~(unsigned __int16)(-1LL << ((unsigned __int8)i + 1));
          v13 = (v12 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v12;
          if ( v13 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(i);
    }
    v8 = 0;
    while ( (*(_BYTE *)(a1 + 34) & 0x20) != 0 )
    {
      if ( (++v8 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v8);
      }
      else
      {
        _mm_pause();
      }
    }
    MiLockPageInline(a1);
  }
  *(_BYTE *)(a1 + 34) = v4 | 0x20;
  result = (unsigned __int64)*v2 >> 62;
  if ( (*v2 & 0x4000000000000000LL) == 0 && (*(_BYTE *)v3 & 0x20) == 0 )
  {
    result = MiWriteValidPteVolatile(v3, 1, 0);
  }
  _InterlockedAnd64(v2, 0x7FFFFFFFFFFFFFFFuLL);
  return result;
}
