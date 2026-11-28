/*
 * XREFs of GetProcessId @ 0x18006FB90
 * Callers:
 *     sub_180170D48 @ 0x180170D48 (sub_180170D48.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

DWORD __stdcall GetProcessId(HANDLE Process)
{
  int InformationProcess; // eax
  _BYTE ProcessInformation[32]; // [rsp+30h] [rbp-38h] BYREF
  DWORD v4; // [rsp+50h] [rbp-18h]

  InformationProcess = NtQueryInformationProcess(Process, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
  if ( InformationProcess >= 0 )
    return v4;
  sub_18002BF60(InformationProcess);
  return 0;
}
