/*
 * XREFs of MiFlushAllPages
 * Callers:
 *     MmFlushAllPagesEx
 *     MmPerformMemoryListCommand
 * Callees:
 *     __security_check_cookie
 *     KiQueryUnbiasedInterruptTime
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiEmptyWorkingSetPrivatePagesByVa
 *     MiFlushAllPagesWorker
 */

_QWORD *__fastcall MiFlushAllPages(__int64 a1, char a2)
{
  __int64 v2; // rdi
  unsigned __int64 UnbiasedInterruptTime; // rax
  __int64 v5; // r11
  unsigned __int64 v6; // rbp
  __int64 v7; // rsi
  _QWORD *result; // rax
  _KPROCESS *v9; // rbx
  _OWORD v10[3]; // [rsp+20h] [rbp-48h] BYREF

  v2 = a1;
  LOBYTE(a1) = 1;
  memset(v10, 0, sizeof(v10));
  UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(a1);
  v6 = 10000000 * v5;
  v7 = UnbiasedInterruptTime;
  result = MiFlushAllPagesWorker(v2, UnbiasedInterruptTime, 10000000 * v5, 0LL);
  if ( a2 )
  {
    if ( *(_DWORD *)(v2 + 1192) )
    {
      v9 = *(_KPROCESS **)(v2 + 1344);
      KiStackAttachProcess(v9, 0, (__int64)v10);
      MiEmptyWorkingSetPrivatePagesByVa((__int64)&v9[1].ActiveProcessors.StaticBitmap[26], 0);
      KiUnstackDetachProcess((__int64 *)v10, 0);
      return MiFlushAllPagesWorker(v2, v7, v6, 0LL);
    }
  }
  return result;
}
