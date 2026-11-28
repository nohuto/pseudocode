/*
 * XREFs of K32EmptyWorkingSet @ 0x180149070
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

BOOL __stdcall K32EmptyWorkingSet(HANDLE hProcess)
{
  NTSTATUS InformationProcess; // eax
  NTSTATUS v3; // ecx
  ULONG v4; // eax
  _BYTE ProcessInformation[16]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+40h] [rbp-38h]
  __int64 v8; // [rsp+48h] [rbp-30h]

  InformationProcess = NtQueryInformationProcess(hProcess, ProcessQuotaLimits, ProcessInformation, 0x30u, 0LL);
  if ( InformationProcess < 0 )
  {
    v3 = InformationProcess;
LABEL_3:
    v4 = RtlNtStatusToDosError(v3);
    SetLastError_0(v4);
    return 0;
  }
  v7 = -1LL;
  v8 = -1LL;
  v3 = NtSetInformationProcess(hProcess, ProcessQuotaLimits, ProcessInformation, 0x30u);
  if ( (int)(v3 + 0x80000000) >= 0 && v3 != -1073741727 )
    goto LABEL_3;
  return 1;
}
