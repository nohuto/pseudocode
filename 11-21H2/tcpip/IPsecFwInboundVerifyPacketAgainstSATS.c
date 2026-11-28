/*
 * XREFs of IPsecFwInboundVerifyPacketAgainstSATS @ 0x1C0195810
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C01956A0 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IpSecFwPacketsProcessing @ 0x1C0196420 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecFwParseTunneledInnerPkt5Tulple @ 0x1C01946B8 (IPSecFwParseTunneledInnerPkt5Tulple.c)
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x1C025CC60 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 */

__int64 __fastcall IPsecFwInboundVerifyPacketAgainstSATS(NET_BUFFER_LIST *a1, _OWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  PDEVICE_OBJECT v7; // rcx
  _OWORD v9[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v9, 0, sizeof(v9));
  v6 = IPSecFwParseTunneledInnerPkt5Tulple(a1, a2, v9);
  if ( v6 )
    goto LABEL_8;
  if ( !(unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(v9, 1LL, a3 + 376, *(_DWORD *)(a3 + 508) & 0x200) )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_1364280f66a73e68df193c6f13dc49c3_Traceguids,
        *(_DWORD *)(a3 + 216));
    }
    v6 = WfpReportSysErrorAsNtStatus((__int64)v7, (int)"IPsecFwInboundVerifyPacketAgainstSATS", -1070202877);
    if ( v6 )
LABEL_8:
      WfpReportErrorIPSec(v6, "IPsecFwInboundVerifyPacketAgainstSATS");
  }
  return v6;
}
