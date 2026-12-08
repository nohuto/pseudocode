/*
 * XREFs of KeFlushMultipleRangeCurrentTb
 * Callers:
 *     MiAgeWorkingSetTail
 *     MiFlushTbList
 * Callees:
 *     __security_check_cookie
 *     ExFlushTb
 *     HvlFlushRangeListTb
 *     KiFlushRangeTb
 *     KiIsSecureProcessFlush
 *     KiPrepareFlushCurrentAffinity
 *     KiPrepareFlushParameters
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     VmFlushTb
 */

void __fastcall KeFlushMultipleRangeCurrentTb(unsigned int a1, __int64 *a2, int a3)
{
  __int64 v5; // rdi
  unsigned __int64 v6; // rcx
  bool IsSecureProcessFlush; // al
  bool v8; // si
  char v9; // bl
  unsigned __int64 *v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // r9
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r9
  __int64 v15; // rdx
  unsigned __int8 v16; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v18; // r8
  int v19; // eax
  bool v20; // zf
  char v21[8]; // [rsp+40h] [rbp-158h] BYREF
  __int64 v22; // [rsp+48h] [rbp-150h] BYREF
  _BYTE v23[272]; // [rsp+50h] [rbp-148h] BYREF

  v22 = 0LL;
  v5 = a1;
  memset(v23, 0, 0x108uLL);
  v6 = *a2;
  v21[0] = 0;
  IsSecureProcessFlush = KiIsSecureProcessFlush(v6, a3);
  v8 = IsSecureProcessFlush;
  v9 = (HvlEnlightenments & 0x800000) != 0 && (HvlEnlightenments & 2) != 0;
  if ( !IsSecureProcessFlush && !v9
    || (KiPrepareFlushParameters(a3, (unsigned __int64 *)&v22, v21),
        KiPrepareFlushCurrentAffinity((__int64)v23),
        LOBYTE(v12) = v8,
        !HvlFlushRangeListTb(v22, (__int64)v23, v21[0], v12, v9, v5, a2)) )
  {
    if ( (_DWORD)v5 )
    {
      v10 = (unsigned __int64 *)a2;
      v11 = v5;
      do
      {
        KiFlushRangeTb(*v10++, a3);
        --v11;
      }
      while ( v11 );
    }
  }
  if ( VmTbFlushEnabled )
  {
    VmFlushTb(v5, (unsigned __int64 *)a2, a3);
  }
  if ( ExTbFlushActive )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 15 )
      {
        LODWORD(v15) = 0x8000;
      }
      else
      {
        v15 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
      }
      SchedulerAssist[5] |= v15;
    }
    ExFlushTb(v5, (__int64)a2, a3);
    if ( (_DWORD)KiIrqlFlags )
    {
      v16 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v16 <= 0xFu && CurrentIrql <= 0xFu && v16 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v18 = CurrentPrcb->SchedulerAssist;
        v19 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v20 = (v19 & v18[5]) == 0;
        v18[5] &= v19;
        if ( v20 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
  }
}
