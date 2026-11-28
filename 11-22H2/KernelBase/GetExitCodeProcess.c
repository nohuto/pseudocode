/*
 * XREFs of GetExitCodeProcess @ 0x180080EA0
 * Callers:
 *     sub_180172E10 @ 0x180172E10 (sub_180172E10.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall GetExitCodeProcess(HANDLE hProcess, LPDWORD lpExitCode)
{
  int InformationProcess; // eax
  DWORD ProcessInformation[14]; // [rsp+30h] [rbp-38h] BYREF

  InformationProcess = NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
  if ( InformationProcess < 0 )
  {
    sub_18002BF60(InformationProcess);
    return 0;
  }
  else
  {
    *lpExitCode = ProcessInformation[0];
    return 1;
  }
}
