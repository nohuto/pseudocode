/*
 * XREFs of PspEnforceLimits
 * Callers:
 *     PspJobTimeLimitsWork
 * Callees:
 *     __security_check_cookie
 *     memset
 *     ObfDereferenceObjectWithTag
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspGetNextJob
 *     ZwUpdateWnfStateData
 */

__int64 *__fastcall PspEnforceLimits(char a1)
{
  __int64 *i; // rcx
  __int64 *result; // rax
  __int64 *v4; // rbx
  int Buffer[4]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v6[8]; // [rsp+50h] [rbp-58h] BYREF

  memset(v6, 0, sizeof(v6));
  _InterlockedIncrement(&PspEnforcementSequenceNumber);
  if ( !a1 && PspNoWakeChargeReferencedProcess )
  {
    Buffer[0] = 0;
    ZwUpdateWnfStateData(&WNF_PS_WAKE_CHARGE_RESOURCE_POLICY, Buffer, 4u, 0LL, 0LL, 0, 0);
    ObfDereferenceObjectWithTag(PspNoWakeChargeReferencedProcess, 'bJsP');
    PspNoWakeChargeReferencedProcess = 0LL;
  }
  for ( i = 0LL; ; i = v4 )
  {
    result = PspGetNextJob(i);
    v4 = result;
    if ( !result )
    {
      break;
    }
    if ( !result[161] && (!a1 || (result[192] & 0x100000) != 0) )
    {
      _InterlockedAnd((volatile signed __int32 *)result + 384, 0xFFEFFFFF);
      memset(v6, 0, sizeof(v6));
      PspEnumJobsAndProcessesInJobHierarchy(
        v4,
        (__int64 (__fastcall *)(__int64, __int64))PspEnforceLimitsJobPreCallback,
        (unsigned int (__fastcall *)(__int64, __int64))PspEnforceLimitsJobPostCallback,
        (__int64 (__fastcall *)(_QWORD *, __int64))PspEnforceLimitsProcessCallback,
        (__int64)v6,
        6);
    }
  }
  return result;
}
