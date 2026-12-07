/*
 * XREFs of IommupHvFlushDomainTbs
 * Callers:
 *     HalpIommuFlushDomainTbs
 * Callees:
 *     _guard_dispatch_icall
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

void __fastcall IommupHvFlushDomainTbs(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rax
  unsigned int v5; // r12d
  unsigned int v6; // ecx
  unsigned __int64 v7; // rdi
  __int64 *v8; // rbx
  char v9; // r15
  __int64 v10; // rdx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v14; // eax
  bool v15; // zf
  int v16; // [rsp+20h] [rbp-48h]
  __int64 v17; // [rsp+30h] [rbp-38h] BYREF
  __int64 v18[6]; // [rsp+38h] [rbp-30h] BYREF

  v17 = 0LL;
  v18[0] = 0LL;
  if ( qword_140C62760 && qword_140C62658 && a3 )
  {
    v4 = a2 + a3 - 1;
    if ( v4 >= a2 )
    {
      _BitScanReverse64(&v4, a2 ^ v4);
      v6 = v4 + 1;
      LOBYTE(v4) = v4 + 1;
      if ( v6 <= 0xC )
      {
        LOBYTE(v6) = 12;
        LOBYTE(v4) = 12;
      }
      v5 = 1;
      v18[0] = a2 & -(1LL << v6) ^ ((unsigned __int8)(v4 - 12) ^ a2 & (unsigned __int8)-(char)(1 << v6)) & 0x3F;
    }
    else
    {
      v5 = 0;
    }
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 88));
    v8 = *(__int64 **)(a1 + 72);
    v9 = 0;
    while ( v8 != (__int64 *)(a1 + 72) )
    {
      v10 = *((unsigned int *)v8 + 4);
      if ( (_DWORD)v10 )
      {
        LOBYTE(v16) = 1;
        ((void (__fastcall *)(_QWORD, __int64, _QWORD, __int64 *, int))qword_140C62658)(0LL, v10, v5, v18, v16);
      }
      else if ( !v9 )
      {
        v17 = 0LL;
        LODWORD(v17) = *(_DWORD *)(a1 + 48);
        BYTE4(v17) = 1;
        ((void (__fastcall *)(__int64 *))qword_140C62760)(&v17);
        v9 = 1;
      }
      v8 = (__int64 *)*v8;
    }
    KxReleaseSpinLock((volatile signed __int64 *)(a1 + 88));
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v7 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v14 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + 1));
        v15 = (v14 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v14;
        if ( v15 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v7);
  }
}
