/*
 * XREFs of IPSecValidateIPSecSa
 * Callers:
 *     IPSecAddOutboundSa
 *     IPSecUpdateLarvalInboundSa
 * Callees:
 *     BfeIPsecIdValidate
 *     IPSecValidateRequestedOperations
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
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
      goto LABEL_11;
    }
  }
  else if ( v3 != 1 )
  {
LABEL_11:
    v5 = WfpReportAppErrorAsNtStatus(a1, "IPSecValidateIPSecSa", -1073741811);
    goto LABEL_12;
  }
  v5 = IPSecValidateRequestedOperations(*(WPP_TRACE_CONTROL_BLOCK **)(a1 + 32), *(_DWORD *)(a1 + 48));
  if ( v5 )
  {
    goto LABEL_12;
  }
  if ( *(_DWORD *)(v4 + 16) >= 0x2A300u || *(_DWORD *)(v4 + 52) >= 0x2A300u )
  {
    goto LABEL_11;
  }
  a1 = *(_QWORD *)(v4 + 64);
  if ( !a1 || (v5 = BfeIPsecIdValidate(a1)) == 0 )
  {
    if ( *(int *)(v4 + 112) <= 6 )
    {
      return v5;
    }
    goto LABEL_11;
  }
LABEL_12:
  if ( v5 )
  {
    WfpReportErrorIPSec(v5, "IPSecValidateIPSecSa", 120LL);
  }
  return v5;
}
