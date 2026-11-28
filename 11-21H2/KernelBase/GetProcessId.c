/*
 * XREFs of GetProcessId @ 0x180074600
 * Callers:
 *     WerpLaunchAeDebug @ 0x18013AB64 (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetProcessId(HANDLE Process)
{
  int InformationProcess; // eax
  _BYTE ProcessInformation[32]; // [rsp+30h] [rbp-38h] BYREF
  DWORD v4; // [rsp+50h] [rbp-18h]

  InformationProcess = NtQueryInformationProcess(Process, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
  if ( InformationProcess >= 0 )
    return v4;
  BaseSetLastNTError(InformationProcess);
  return 0;
}
