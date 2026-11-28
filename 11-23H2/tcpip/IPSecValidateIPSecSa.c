/*
 * XREFs of IPSecValidateIPSecSa @ 0x1C0270204
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C01A67E4 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C025C5B0 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     BfeIPsecIdValidate @ 0x1C01AE190 (BfeIPsecIdValidate.c)
 *     IPSecValidateRequestedOperations @ 0x1C02702B4 (IPSecValidateRequestedOperations.c)
 */

__int64 __fastcall IPSecValidateIPSecSa(__int64 a1, __int64 a2, int a3)
{
  int v3; // eax
  __int64 v4; // rdi
  __int64 v5; // rbx

  v3 = *(_DWORD *)(a2 + 116);
  v4 = a1;
  if ( a3 )
  {
    if ( v3 != 2 )
      goto LABEL_11;
  }
  else if ( v3 != 1 )
  {
LABEL_11:
    v5 = WfpReportAppErrorAsNtStatus(a1, (int)"IPSecValidateIPSecSa", -1073741811);
    goto LABEL_12;
  }
  v5 = IPSecValidateRequestedOperations(*(_QWORD *)(a1 + 32), *(unsigned int *)(a1 + 48));
  if ( v5 )
    goto LABEL_12;
  if ( *(_DWORD *)(v4 + 16) >= 0x2A300u || *(_DWORD *)(v4 + 52) >= 0x2A300u )
    goto LABEL_11;
  a1 = *(_QWORD *)(v4 + 64);
  if ( !a1 || (v5 = BfeIPsecIdValidate(a1)) == 0 )
  {
    if ( *(int *)(v4 + 112) <= 6 )
      return v5;
    goto LABEL_11;
  }
LABEL_12:
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPSecValidateIPSecSa", 120LL);
  return v5;
}
