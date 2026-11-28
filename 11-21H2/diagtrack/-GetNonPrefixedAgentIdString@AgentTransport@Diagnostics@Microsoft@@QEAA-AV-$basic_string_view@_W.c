/*
 * XREFs of ?GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18016FB18
 * Callers:
 *     ?GetAllConnectedAgentIds@AgentManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180114014 (-GetAllConnectedAgentIds@AgentManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$basic_string@_WU.c)
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180146368 (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 *     ?SendApiCompletionMessage@AgentManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUApiCompletionMessage@23@@Z @ 0x1801E495C (-SendApiCompletionMessage@AgentManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?SendEscalationRequestMessageToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVJsonBuilder@@@Z @ 0x1801E4BD8 (-SendEscalationRequestMessageToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_vi.c)
 *     ?SetAgentContainerTelemetryId@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x1801E55C4 (-SetAgentContainerTelemetryId@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 *     ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1801E58E4 (-SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 *     ?SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801E6110 (-SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180057770 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18012A634 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::AgentTransport::GetNonPrefixedAgentIdString(_QWORD *a1, _OWORD *a2)
{
  _QWORD *v2; // r10
  unsigned __int64 v4; // r11
  unsigned __int64 v5; // rax
  __int64 v6; // r10
  unsigned __int64 v7; // r11
  __int64 *v8; // rax
  __int128 v9; // xmm0
  _OWORD *result; // rax
  _QWORD *v11; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-20h]
  __int64 v13[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = a1 + 33;
  v4 = a1[35];
  if ( a1[36] >= 8uLL )
    v2 = (_QWORD *)*v2;
  v11 = v2;
  v12 = v4;
  v5 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v2, v4, 0LL, 58);
  if ( v5 == -1LL || v5 >= v7 - 1 )
  {
    v11 = (_QWORD *)v6;
    v8 = (__int64 *)&v11;
    v12 = v7;
  }
  else
  {
    v8 = std::wstring_view::substr((__int64 *)&v11, v13, v5 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  }
  v9 = *(_OWORD *)v8;
  result = a2;
  *a2 = v9;
  return result;
}
