/*
 * XREFs of IPSecAddInboundSaToTrafficIndex @ 0x1C0265F84
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C01A5964 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecUpdateInboundSaV4 @ 0x1C026B748 (IPSecUpdateInboundSaV4.c)
 *     IPSecUpdateInboundSaV6 @ 0x1C026B9E0 (IPSecUpdateInboundSaV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecInsertInHashTable @ 0x1C0265D50 (IPSecInsertInHashTable.c)
 */

__int64 __fastcall IPSecAddInboundSaToTrafficIndex(__int64 a1)
{
  __int64 v2; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int64 v6; // rax
  __int64 v7; // rdi
  _OWORD v9[21]; // [rsp+20h] [rbp-168h] BYREF

  memset(v9, 0, 0x148uLL);
  v2 = *(_QWORD *)(a1 + 208);
  v3 = *(_OWORD *)(a1 + 1080);
  v9[0] = *(_OWORD *)(a1 + 1064);
  v4 = *(_OWORD *)(a1 + 1096);
  *(_QWORD *)&v9[4] = v2;
  v9[1] = v3;
  v5 = *(_OWORD *)(a1 + 1112);
  v9[2] = v4;
  v9[3] = v5;
  v6 = IPSecInsertInHashTable((__int64)v9, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 16), (int *)qword_1C0223D30);
  v7 = v6;
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPSecAddInboundSaToTrafficIndex", 848LL);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_6affa355a5233ad36bb1e3264d98d4c2_Traceguids,
        *(_DWORD *)(a1 + 216));
    }
    *(_DWORD *)(a1 + 112) |= 2u;
  }
  return v7;
}
