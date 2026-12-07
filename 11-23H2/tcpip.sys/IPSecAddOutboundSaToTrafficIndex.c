/*
 * XREFs of IPSecAddOutboundSaToTrafficIndex
 * Callers:
 *     IPSecAddOutboundSa
 *     IPSecUpdateOutboundSaV4
 *     IPSecUpdateOutboundSaV6
 * Callees:
 *     __security_check_cookie
 *     IPSecInsertInHashTable
 *     memset
 *     WfpReportErrorIPSec
 *     WPP_SF_d
 */

__int64 __fastcall IPSecAddOutboundSaToTrafficIndex(__int64 a1)
{
  __int64 v2; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int64 v6; // rdi
  _OWORD v8[21]; // [rsp+20h] [rbp-168h] BYREF

  memset(v8, 0, 0x148uLL);
  v2 = *(_QWORD *)(a1 + 208);
  v3 = *(_OWORD *)(a1 + 1080);
  v8[0] = *(_OWORD *)(a1 + 1064);
  v4 = *(_OWORD *)(a1 + 1096);
  *(_QWORD *)&v8[4] = v2;
  v8[1] = v3;
  v5 = *(_OWORD *)(a1 + 1112);
  v8[2] = v4;
  v8[3] = v5;
  v6 = IPSecInsertInHashTable((__int64)v8, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 16), (int *)qword_1C0224D38);
  if ( v6 )
  {
    goto LABEL_12;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0xEu,
      (__int64)&WPP_6ca322b6e2823175c50df08dbb4ff4f0_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  *(_DWORD *)(a1 + 112) |= 4u;
  HIDWORD(v8[11]) |= 4u;
  v6 = IPSecInsertInHashTable((__int64)v8, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 40), (int *)qword_1C0224D40);
  if ( v6 )
  {
LABEL_12:
    WfpReportErrorIPSec(v6, "IPSecAddOutboundSaToTrafficIndex", 936LL);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->Logger,
        0xFu,
        (__int64)&WPP_6ca322b6e2823175c50df08dbb4ff4f0_Traceguids,
        *(_DWORD *)(a1 + 216));
    }
    *(_DWORD *)(a1 + 112) |= 0x80u;
  }
  return v6;
}
