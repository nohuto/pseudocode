/*
 * XREFs of SetProcessWorkingSetSizeEx @ 0x180089FE0
 * Callers:
 *     SetProcessWorkingSetSize @ 0x1800AB910 (SetProcessWorkingSetSize.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

BOOL __stdcall SetProcessWorkingSetSizeEx(
        HANDLE hProcess,
        SIZE_T dwMinimumWorkingSetSize,
        SIZE_T dwMaximumWorkingSetSize,
        DWORD Flags)
{
  NTSTATUS v8; // ebx
  int v9; // esi
  _BOOL8 v10; // rdi
  ULONG Privilege[2]; // [rsp+20h] [rbp-A8h] BYREF
  PVOID ReturnedState; // [rsp+28h] [rbp-A0h] BYREF
  _QWORD ProcessInformation[12]; // [rsp+30h] [rbp-98h] BYREF

  Privilege[0] = 33;
  Privilege[1] = 14;
  memset(ProcessInformation, 0, 0x58uLL);
  if ( !dwMinimumWorkingSetSize || !dwMaximumWorkingSetSize )
  {
    v9 = -1073741811;
    LODWORD(v10) = 0;
LABEL_7:
    sub_18002BF60(v9);
    return v10;
  }
  ProcessInformation[3] = dwMaximumWorkingSetSize;
  ProcessInformation[2] = dwMinimumWorkingSetSize;
  LODWORD(ProcessInformation[10]) = Flags;
  v8 = RtlAcquirePrivilege(Privilege, 2u, 0, &ReturnedState);
  v9 = NtSetInformationProcess(hProcess, ProcessQuotaLimits, ProcessInformation, 0x58u);
  v10 = v9 >= 0;
  if ( v8 >= 0 )
  {
    RtlReleasePrivilege(ReturnedState);
    ReturnedState = 0LL;
  }
  if ( v9 < 0 )
    goto LABEL_7;
  return v10;
}
