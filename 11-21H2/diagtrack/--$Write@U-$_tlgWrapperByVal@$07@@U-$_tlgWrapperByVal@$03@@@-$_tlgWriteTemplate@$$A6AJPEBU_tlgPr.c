/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004BE8
 * Callers:
 *     ?ShouldThrottleBasedOnTraceSessionUsage@TraceSlot@Diagnostics@Microsoft@@QEAA_NAEAUTraceSessionDetails@23@K@Z @ 0x1800C05D0 (-ShouldThrottleBasedOnTraceSessionUsage@TraceSlot@Diagnostics@Microsoft@@QEAA_NAEAUTraceSessionD.c)
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180146368 (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 *     ??R_lambda_120587a7cc6b6059c833753e307ea6a9_@@QEBA@XZ @ 0x180197F08 (--R_lambda_120587a7cc6b6059c833753e307ea6a9_@@QEBA@XZ.c)
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x1801E4398 (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 *     ?SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801E6110 (-SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SnapSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x18025EE30 (-SnapSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view.c)
 *     ?SnapSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x180262150 (-SnapSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view@_WU-$ch.c)
 *     ?SnapSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x180264660 (-SnapSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view@_WU-$c.c)
 *     ?SnapSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1802657E0 (-SnapSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view@_W.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800027D0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD v7[5]; // [rsp+30h] [rbp-58h] BYREF
  int v8; // [rsp+58h] [rbp-30h]
  int v9; // [rsp+5Ch] [rbp-2Ch]
  __int64 v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]

  v10 = a6;
  v12 = 0;
  v11 = 4;
  v7[4] = a5;
  v9 = 0;
  v8 = 8;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1803FB270, a2, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
