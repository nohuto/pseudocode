/*
 * XREFs of ?GetCurrentSessionId@@YAKXZ @ 0x180299D98
 * Callers:
 *     ?IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z @ 0x1800BC1AC (-IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z.c)
 *     ?_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AEAAHXZ @ 0x18035F20C (-_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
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
