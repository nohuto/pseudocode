/*
 * XREFs of IPSecValidateIPSecSa @ 0x1C0264F8C
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C0198738 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C0250F4C (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     BfeIPsecIdValidate @ 0x1C019EE94 (BfeIPsecIdValidate.c)
 *     IPSecValidateRequestedOperations @ 0x1C0265034 (IPSecValidateRequestedOperations.c)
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
    {
LABEL_11:
      v5 = WfpReportAppErrorAsNtStatus(a1, (int)"IPSecValidateIPSecSa", -1073741811);
      if ( v5 )
        goto LABEL_12;
      return v5;
    }
  }
  else if ( v3 != 1 )
  {
    goto LABEL_11;
  }
  v5 = IPSecValidateRequestedOperations(*(_QWORD *)(a1 + 32), *(unsigned int *)(a1 + 48));
  if ( v5 )
  {
LABEL_12:
    WfpReportErrorIPSec(v5, "IPSecValidateIPSecSa");
    return v5;
  }
  if ( *(_DWORD *)(v4 + 16) >= 0x2A300u || *(_DWORD *)(v4 + 52) >= 0x2A300u )
    goto LABEL_11;
  a1 = *(_QWORD *)(v4 + 64);
  if ( a1 )
  {
    v5 = BfeIPsecIdValidate(a1);
    if ( v5 )
      goto LABEL_12;
  }
  if ( *(int *)(v4 + 112) > 6 )
    goto LABEL_11;
  return v5;
}
