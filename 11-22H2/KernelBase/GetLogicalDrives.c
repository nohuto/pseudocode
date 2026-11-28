/*
 * XREFs of GetLogicalDrives @ 0x18007AA00
 * Callers:
 *     GetLogicalDriveStringsW @ 0x18007A900 (GetLogicalDriveStringsW.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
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
    sub_18002BF60(InformationProcess);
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
