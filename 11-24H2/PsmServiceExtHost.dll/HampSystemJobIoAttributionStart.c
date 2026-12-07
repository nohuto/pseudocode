/*
 * XREFs of ?HampSystemJobIoAttributionStart@@YAJPEAX@Z
 * Callers:
 *     ?HampActStartAsync@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_START_TYPE@@PEAW4_HAM_ACTIVITY_START_DENY_REASON@@PEA_K@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

NTSTATUS __fastcall HampSystemJobIoAttributionStart(HANDLE JobHandle)
{
  _DWORD JobInformation[20]; // [rsp+20h] [rbp-68h] BYREF

  memset_0(JobInformation, 0, 0x48uLL);
  JobInformation[0] = 1;
  return NtSetInformationJobObject(JobHandle, JobObjectReserved20Information, JobInformation, 0x48u);
}
