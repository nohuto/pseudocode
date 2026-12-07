/*
 * XREFs of IPSecValidateIncomingIPSecHeaderAgainstOperationInfo
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing
 * Callees:
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 *     WPP_SF_d
 */

__int64 __fastcall IPSecValidateIncomingIPSecHeaderAgainstOperationInfo(__int64 a1, int *a2, unsigned int a3)
{
  int v3; // eax
  __int64 v4; // rdi
  int v6; // esi
  __int64 v7; // rbx

  v3 = *a2;
  v4 = 0LL;
  v6 = a1;
  if ( (_DWORD)a1 != 50 )
  {
    if ( (_DWORD)a1 == 51 && v3 != 1 )
    {
      goto LABEL_7;
    }
LABEL_6:
    if ( a2[1] == a3 )
    {
      return v4;
    }
    goto LABEL_7;
  }
  if ( (unsigned int)(v3 - 2) <= 2 )
  {
    goto LABEL_6;
  }
LABEL_7:
  v7 = WfpReportAppErrorAsNtStatus(a1, "IPSecValidateIncomingIPSecHeaderAgainstOperationInfo", -1070202877);
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->Logger,
        0x1Cu,
        (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids,
        _byteswap_ulong(a3));
    }
    if ( v6 == 50 )
    {
      _InterlockedIncrement(&dword_1C021E57C);
    }
    else if ( v6 == 51 )
    {
      _InterlockedIncrement(&dword_1C021E590);
    }
    _InterlockedIncrement(&dword_1C021E5A0);
    WfpReportErrorIPSec(v7, "IPSecValidateIncomingIPSecHeaderAgainstOperationInfo", 5679LL);
  }
  return v7;
}
