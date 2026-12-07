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
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r9
  __int64 v16; // rdx
  unsigned __int8 v17; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v19; // r8
  int v20; // eax
  bool v21; // zf
  char v22[8]; // [rsp+40h] [rbp-158h] BYREF
  __int64 v23; // [rsp+48h] [rbp-150h] BYREF
  _BYTE v24[272]; // [rsp+50h] [rbp-148h] BYREF

  v23 = 0LL;
  v5 = a1;
  memset(v24, 0, 0x108uLL);
  v6 = *a2;
  v22[0] = 0;
  IsSecureProcessFlush = KiIsSecureProcessFlush(v6, a3);
  v8 = IsSecureProcessFlush;
  v9 = (HvlEnlightenments & 0x800000) != 0 && (HvlEnlightenments & 2) != 0;
  if ( !IsSecureProcessFlush && !v9
    || (KiPrepareFlushParameters(a3, (unsigned __int64 *)&v23, v22),
        KiPrepareFlushCurrentAffinity((__int64)v24),
        LOBYTE(v12) = v22[0],
        LOBYTE(v13) = v8,
        !HvlFlushRangeListTb(v23, (__int64)v24, v12, v13, v9, v5, a2)) )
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
        LODWORD(v16) = 0x8000;
      }
      else
      {
        v16 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
      }
      SchedulerAssist[5] |= v16;
    }
    ExFlushTb(v5, (__int64)a2, a3);
    if ( (_DWORD)KiIrqlFlags )
    {
      v17 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v17 <= 0xFu && CurrentIrql <= 0xFu && v17 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v19 = CurrentPrcb->SchedulerAssist;
        v20 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v21 = (v20 & v19[5]) == 0;
        v19[5] &= v20;
        if ( v21 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
  }
}
