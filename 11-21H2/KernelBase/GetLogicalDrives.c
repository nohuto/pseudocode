/*
 * XREFs of GetLogicalDrives @ 0x180079280
 * Callers:
 *     GetLogicalDriveStringsW @ 0x180079180 (GetLogicalDriveStringsW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetLogicalDrives()
{
  int InformationProcess; // eax
  DWORD result; // eax
  DWORD ProcessInformation[14]; // [rsp+30h] [rbp-38h] BYREF

  InformationProcess = NtQueryInformationProcess(
                         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                         ProcessDeviceMap,
                         ProcessInformation,
                         0x24u,
                         0LL);
  if ( InformationProcess < 0 )
  {
    BaseSetLastNTError(InformationProcess);
    return 0;
  }
  else
  {
    result = ProcessInformation[0];
    if ( !ProcessInformation[0] )
    {
      RtlSetLastWin32Error(0);
      return ProcessInformation[0];
    }
  }
  return result;
}
