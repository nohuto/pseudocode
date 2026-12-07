/*
 * XREFs of IPSecProcessAsyncUpcallNotifySaOffloaded
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDerefOutstandingUpcall
 *     IPSecDeRefSa
 *     WfpReportSysErrorAsNtStatus
 */

void __fastcall IPSecProcessAsyncUpcallNotifySaOffloaded(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  int v3; // eax
  __int64 v4; // rcx
  volatile signed __int32 *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 288);
  v2 = *(unsigned int *)(a1 + 216);
  v5 = (volatile signed __int32 *)a1;
  v3 = IPsecDriverSaOffloaded((__int64)engineHandle, v1, v2);
  if ( v3 )
  {
    WfpReportSysErrorAsNtStatus(v4, "IPsecDriverSaOffloaded", v3);
  }
  IPSecDeRefSa(v4, &v5);
  IPSecDerefOutstandingUpcall();
}
