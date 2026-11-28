/*
 * XREFs of GetLogicalDrives @ 0x18007A8F0
 * Callers:
 *     GetLogicalDriveStringsW @ 0x18007A7F0 (GetLogicalDriveStringsW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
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
