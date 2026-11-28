/*
 * XREFs of IPSecProcessAsyncUpcallNotifySaOffloaded @ 0x1C026EE10
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecDeRefSa @ 0x1C02573CA (IPSecDeRefSa.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C026EA14 (IPSecDerefOutstandingUpcall.c)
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
  v3 = IPsecDriverSaOffloaded(engineHandle, v1, v2);
  if ( v3 )
    WfpReportSysErrorAsNtStatus(v4, (int)"IPsecDriverSaOffloaded", v3);
  IPSecDeRefSa(v4, &v5);
  IPSecDerefOutstandingUpcall();
}
