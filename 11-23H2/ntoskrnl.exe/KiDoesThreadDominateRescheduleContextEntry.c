/*
 * XREFs of KiDoesThreadDominateRescheduleContextEntry
 * Callers:
 *     KiCanLocalReadyThreadBeScheduledToRescheduleContext
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiExecuteAllDpcs
 *     KiGroupSchedulingGenerationEnd
 * Callees:
 *     KiEvaluateGroupSchedulingPreemption
 */

bool __fastcall KiDoesThreadDominateRescheduleContextEntry(__int64 a1, __int64 a2, char a3, __int64 *a4)
{
  __int64 v6; // r9
  char v7; // dl
  bool result; // al
  char v9; // r10
  __int64 v10; // rax
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0LL;
  v11 = 0LL;
  if ( KiGroupSchedulingEnabled )
  {
    result = KiEvaluateGroupSchedulingPreemption((__int64 *)a1, a2, a3, &v11);
    v6 = v11;
  }
  else
  {
    v7 = *(_BYTE *)(a1 + 32);
    if ( (v7 & 1) != 0 )
    {
      result = 1;
    }
    else
    {
      v9 = *(_BYTE *)(a2 + 195);
      v10 = *(_QWORD *)(a1 + 16);
      result = v9 > *(char *)(v10 + 195)
            || v9 == *(_BYTE *)(v10 + 195) && ((v7 & 0x18) != 0 || (a3 & 1) != 0)
            || (v7 & 0x10) != 0 && v9;
    }
  }
  if ( a4 )
  {
    *a4 = v6;
  }
  return result;
}
