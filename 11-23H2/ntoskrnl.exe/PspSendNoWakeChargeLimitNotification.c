/*
 * XREFs of PspSendNoWakeChargeLimitNotification
 * Callers:
 *     PspEnforceLimitsJobPostCallback
 * Callees:
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     ZwUpdateWnfStateData
 */

NTSTATUS __fastcall PspSendNoWakeChargeLimitNotification(_QWORD *a1)
{
  ULONG v1; // r8d
  NTSTATUS result; // eax
  int Buffer; // [rsp+50h] [rbp+8h] BYREF
  int v4; // [rsp+54h] [rbp+Ch]
  SID v5; // [rsp+58h] [rbp+10h] BYREF

  if ( !a1 )
  {
    Buffer = -1;
    v1 = 4;
    v4 = 0;
    return ZwUpdateWnfStateData(&WNF_PS_WAKE_CHARGE_RESOURCE_POLICY, &Buffer, v1, 0LL, 0LL, 0, 0);
  }
  if ( !PspNoWakeChargeReferencedProcess )
  {
    *(_QWORD *)&v5.Revision = 0LL;
    result = PspEnumJobsAndProcessesInJobHierarchy(
               a1,
               0LL,
               0LL,
               (__int64 (__fastcall *)(_QWORD *, __int64))PspGetProcessInJobHierarchyCallback,
               (__int64)&v5,
               0);
    if ( *(_QWORD *)&v5.Revision )
    {
      Buffer = 1;
      v1 = 8;
      v4 = *(_DWORD *)(*(_QWORD *)&v5.Revision + 1088LL);
      PspNoWakeChargeReferencedProcess = *(PVOID *)&v5.Revision;
      return ZwUpdateWnfStateData(&WNF_PS_WAKE_CHARGE_RESOURCE_POLICY, &Buffer, v1, 0LL, 0LL, 0, 0);
    }
  }
  return result;
}
