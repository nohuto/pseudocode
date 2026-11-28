/*
 * XREFs of IPSecValidateIncomingIPSecHeaderAgainstOperationInfo @ 0x1C0259C0C
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C0257B38 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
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
      goto LABEL_7;
LABEL_6:
    if ( a2[1] == a3 )
      return v4;
    goto LABEL_7;
  }
  if ( (unsigned int)(v3 - 2) <= 2 )
    goto LABEL_6;
LABEL_7:
  v7 = WfpReportAppErrorAsNtStatus(a1, (int)"IPSecValidateIncomingIPSecHeaderAgainstOperationInfo", -1070202877);
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Cu,
        (__int64)&WPP_d694f9b6d50d3208b1c70e447f711d25_Traceguids,
        _byteswap_ulong(a3));
    }
    if ( v6 == 50 )
    {
      _InterlockedIncrement(&dword_1C021D5BC);
    }
    else if ( v6 == 51 )
    {
      _InterlockedIncrement(&dword_1C021D5D0);
    }
    _InterlockedIncrement(&dword_1C021D5E0);
    WfpReportErrorIPSec(v7, "IPSecValidateIncomingIPSecHeaderAgainstOperationInfo", 5677LL);
  }
  return v7;
}
