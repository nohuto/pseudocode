/*
 * XREFs of IPSecValidateNLInfoOnInboundTransportModePacketV4
 * Callers:
 *     IPSecValidateNLInfoOnInboundTransportModePacket
 * Callees:
 *     IPsecCompareSpecificTuples
 *     IPsecCopyInFixedValuesTo5Tuple
 *     IPSecDerefNsConnEntry
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe
 *     IsTrafficMatchV4
 *     memset
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecValidateNLInfoOnInboundTransportModePacketV4(__int16 *a1, _WORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int128 v7; // xmm1
  __int64 v8; // rsi
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int64 v11; // rcx
  int v12; // r8d
  _WORD *v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rax
  _OWORD v17[3]; // [rsp+38h] [rbp-39h] BYREF
  __int128 v18; // [rsp+68h] [rbp-9h] BYREF
  _WORD v19[32]; // [rsp+78h] [rbp+7h] BYREF
  _WORD *v20; // [rsp+E0h] [rbp+6Fh] BYREF

  v20 = a2;
  v4 = *(_QWORD *)(a4 + 8);
  memset(v19, 0, sizeof(v19));
  v7 = *(_OWORD *)(v4 + 1080);
  v8 = 0LL;
  v17[0] = *(_OWORD *)(v4 + 1064);
  v9 = *(_OWORD *)(v4 + 1096);
  v20 = 0LL;
  v17[1] = v7;
  v10 = *(_OWORD *)(v4 + 1112);
  v17[2] = v9;
  v18 = v10;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v19);
  if ( a3 && (IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a3, &v20, v12), (v13 = v20) != 0LL) )
  {
    v19[6] = v20[6];
    v19[7] = v20[7];
  }
  else
  {
    HIDWORD(v17[0]) = 0;
  }
  if ( v13 )
  {
    IPSecDerefNsConnEntry(v11, (PVOID *)&v20);
  }
  if ( !(unsigned int)IsTrafficMatchV4((__int64)v17, (__int64)v19, 0LL, *(_DWORD *)(v4 + 504) & 0x10000000, 0, 0LL)
    || !(unsigned int)IPsecCompareSpecificTuples((__int64)&v18 + 4, (__int64)&v19[26], 0) )
  {
    v15 = WfpReportAppErrorAsNtStatus(v14, "IPSecValidateNLInfoOnInboundTransportModePacketV4", -1070202877);
    v8 = v15;
    if ( v15 )
    {
      WfpReportErrorIPSec(v15, "IPSecValidateNLInfoOnInboundTransportModePacketV4", 3077LL);
    }
  }
  return v8;
}
