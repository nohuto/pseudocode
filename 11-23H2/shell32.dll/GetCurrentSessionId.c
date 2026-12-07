/*
 * XREFs of ?GetCurrentSessionId@@YAKXZ
 * Callers:
 *     ?_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AEAAHXZ
 *     ?IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 GetCurrentSessionId(void)
{
  DWORD CurrentProcessId; // eax
  DWORD pSessionId; // [rsp+20h] [rbp-18h] BYREF

  pSessionId = -1;
  CurrentProcessId = GetCurrentProcessId();
  ProcessIdToSessionId(CurrentProcessId, &pSessionId);
  return pSessionId;
}
