/*
 * XREFs of IPsecFwInboundVerifyPacketAgainstSATS @ 0x1C01A36E4
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C01A3570 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IpSecFwPacketsProcessing @ 0x1C01A4380 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecFwParseTunneledInnerPkt5Tulple @ 0x1C01A2560 (IPSecFwParseTunneledInnerPkt5Tulple.c)
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x1C0268234 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 */

__int64 __fastcall IPsecFwInboundVerifyPacketAgainstSATS(NET_BUFFER_LIST *a1, _OWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  PDEVICE_OBJECT v7; // rcx
  _OWORD v9[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v9, 0, sizeof(v9));
  v6 = IPSecFwParseTunneledInnerPkt5Tulple(a1, a2, v9);
  if ( !v6 )
  {
    if ( (unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(v9, 1LL, a3 + 376, *(_DWORD *)(a3 + 508) & 0x200) )
      return v6;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xEu,
        (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids,
        *(_DWORD *)(a3 + 216));
    }
    v6 = WfpReportSysErrorAsNtStatus((__int64)v7, (int)"IPsecFwInboundVerifyPacketAgainstSATS", -1070202877);
  }
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPsecFwInboundVerifyPacketAgainstSATS", 2236LL);
  return v6;
}
