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

_QWORD *__fastcall MiFlushAllPages(__int64 a1, char a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned __int64 UnbiasedInterruptTime; // rax
  __int64 v6; // r11
  unsigned __int64 v7; // rbp
  __int64 v8; // rsi
  _QWORD *result; // rax
  _KPROCESS *v10; // rbx
  _OWORD v11[3]; // [rsp+20h] [rbp-48h] BYREF

  v3 = a1;
  LOBYTE(a1) = 1;
  memset(v11, 0, sizeof(v11));
  UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(a1);
  v7 = 10000000 * v6;
  v8 = UnbiasedInterruptTime;
  result = MiFlushAllPagesWorker(v3, UnbiasedInterruptTime, 10000000 * v6, 0LL);
  if ( a2 )
  {
    if ( *(_DWORD *)(v3 + 1192) )
    {
      v10 = *(_KPROCESS **)(v3 + 1344);
      KiStackAttachProcess(v10, 0, (__int64)v11);
      MiEmptyWorkingSetPrivatePagesByVa((__int64)&v10[1].ActiveProcessors.StaticBitmap[26], 0);
      KiUnstackDetachProcess((__int64 *)v11, 0);
      return MiFlushAllPagesWorker(v3, v8, v7, 0LL);
    }
  }
  return result;
}
