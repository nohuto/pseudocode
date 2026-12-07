/*
 * XREFs of KiBugcheckUnloadDebugSymbols
 * Callers:
 *     KeBugCheck2
 *     KeRebootSystemForRecovery
 * Callees:
 *     DebugService2
 */

__int64 KiBugcheckUnloadDebugSymbols()
{
  __int64 result; // rax
  _QWORD v1[5]; // [rsp+20h] [rbp-28h] BYREF

  result = 0LL;
  if ( !KiHypervisorInitiatedCrashDump )
  {
    v1[0] = -1LL;
    v1[1] = 0LL;
    v1[2] = 0LL;
    return DebugService2(0LL, (__int64)v1, 4LL);
  }
  return result;
}
