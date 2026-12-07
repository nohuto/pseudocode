/*
 * XREFs of HvlpLogHypervisorLaunchError
 * Callers:
 *     HvlPhase2Initialize
 * Callees:
 *     __security_check_cookie
 *     HvlpWriteEventLog
 */

int __fastcall HvlpLogHypervisorLaunchError(__int64 *a1)
{
  __int64 v1; // rax
  struct _EVENT_DATA_DESCRIPTOR *p_UserData; // r8
  const EVENT_DESCRIPTOR *v3; // rcx
  ULONG v4; // edx
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-58h] BYREF

  v1 = *a1;
  if ( *a1 == 35 )
  {
    UserData.Reserved = 0;
    UserData.Ptr = (ULONGLONG)(a1 + 1);
    p_UserData = &UserData;
    UserData.Size = 4;
    v3 = &HV_EVENTLOG_BAL_HYPERVISOR_INIT_FAILED;
    v4 = 1;
    goto LABEL_5;
  }
  if ( v1 == 38 )
  {
    p_UserData = 0LL;
    v3 = (const EVENT_DESCRIPTOR *)HV_EVENTLOG_BAL_TOO_MANY_RS_MEMORY_RANGES;
    v4 = 0;
LABEL_5:
    LODWORD(v1) = HvlpWriteEventLog(v3, v4, p_UserData);
  }
  return v1;
}
