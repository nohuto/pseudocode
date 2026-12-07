/*
 * XREFs of IPSecAddInboundSaToTrafficIndex
 * Callers:
 *     IPSecUpdateInboundSaV4
 *     IPSecUpdateInboundSaV6
 *     IPSecUpdateLarvalInboundSa
 * Callees:
 *     __security_check_cookie
 *     IPSecInsertInHashTable
 *     memset
 *     WfpReportErrorIPSec
 *     WPP_SF_d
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
  v6 = IPSecInsertInHashTable((__int64)v9, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 16), (int *)qword_1C0224D30[0]);
  v7 = v6;
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPSecAddInboundSaToTrafficIndex", 849LL);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->Logger,
        0xCu,
        (__int64)&WPP_6ca322b6e2823175c50df08dbb4ff4f0_Traceguids,
        *(_DWORD *)(a1 + 216));
    }
    *(_DWORD *)(a1 + 112) |= 2u;
  }
  return v7;
}
