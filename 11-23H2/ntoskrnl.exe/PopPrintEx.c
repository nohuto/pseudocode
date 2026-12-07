/*
 * XREFs of PopPrintEx
 * Callers:
 *     NtPowerInformation
 *     PoFxRegisterDevice
 *     PopCheckThermalPolicy
 *     PopCoalescingNotify
 *     PopCoalescingSetTimer
 *     PopDeferDoze
 *     PopDiagTraceIoCoalescingOff
 *     PopDiagTraceIoCoalescingOn
 *     PopEvaluateGlobalUserStatus
 *     PopSessionConnectionChange
 *     PopSessionWinlogonNotification
 *     PopSetSessionDisplayStatus
 *     PopSetSessionUserStatus
 * Callees:
 *     vDbgPrintExWithPrefixInternal
 */

__int64 PopPrintEx(ULONG Level, const char *a2, ...)
{
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, a2);
  return vDbgPrintExWithPrefixInternal(&Src, 0x92u, Level, a2, va, 1);
}
