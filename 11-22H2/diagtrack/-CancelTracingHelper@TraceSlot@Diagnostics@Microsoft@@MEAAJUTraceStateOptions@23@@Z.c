/*
 * XREFs of ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x180118720
 * Callers:
 *     ?CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x180272DC0 (-CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18027A870 (-StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000A88C (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800B6978 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x1800FB30C (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x18014E2F0 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23@@Z @ 0x18015F338 (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x180160F20 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?SendStopTraceMessageToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@AEBUTraceIdMessage@23@@Z @ 0x1801F19C4 (-SendStopTraceMessageToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@AEB.c)
 *     ?ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXXZ @ 0x1802783FC (-ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXXZ.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TraceSlot::CancelTracingHelper(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v6; // esi
  bool v7; // al
  __int64 v8; // rdx
  bool v9; // cl
  __int64 v10; // rcx
  __int64 v11; // rcx
  Microsoft::Diagnostics::AgentManager *AgentManager; // rax
  int v13; // eax
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  __int64 v15; // rdx
  int v17; // [rsp+30h] [rbp-68h] BYREF
  __int64 v18; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v19[4]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v20; // [rsp+44h] [rbp-54h]
  GUID v21; // [rsp+54h] [rbp-44h]
  __int64 v22; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int16 v24; // [rsp+AAh] [rbp+12h]

  v24 = WORD1(a2);
  v6 = 0;
  v7 = *(_BYTE *)(a1 + 61) == 0;
  v8 = a2 >> 40;
  v9 = 0;
  if ( (_BYTE)v8 != 1 )
    v9 = v7;
  if ( !BYTE2(a2) || v9 )
  {
    LOBYTE(v8) = BYTE2(a2);
    v6 = Microsoft::Diagnostics::Tracer::CancelTracing(a1 + 368, v8);
  }
  if ( !(_BYTE)v24 && *(_BYTE *)(a1 + 360) == 2 )
    Microsoft::Diagnostics::MiniSlot::ClearWerTraceKeys();
  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 68LL) )
  {
    v18 = *(_QWORD *)(a1 + 24);
    LOBYTE(v17) = (_BYTE)a2 == 0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
      v10,
      (int)&unk_1803F4312,
      a3,
      (__int64)a4,
      (__int64)&v17,
      (__int64)&v18);
  }
  if ( v6 >= 0 )
  {
    if ( *(_BYTE *)(a1 + 905) )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180459200, 0LL, 0LL) )
      {
        v11 = *(_QWORD *)(a1 + 24);
        v19[0] = *(_BYTE *)(a1 + 360);
        v20 = *(_OWORD *)(a1 + 8);
        v21 = GUID_NULL;
        v22 = v11;
        AgentManager = Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v8,
                         a3,
                         a4);
        v13 = Microsoft::Diagnostics::AgentManager::SendStopTraceMessageToAgents(
                AgentManager,
                0LL,
                (const struct Microsoft::Diagnostics::TraceIdMessage *)v19);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4AA,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
            (const char *)(unsigned int)v13);
      }
    }
  }
  if ( !HIBYTE(v24) )
    Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)(a1 + 8));
  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   v8,
                   a3,
                   a4);
  LOBYTE(v15) = *(_BYTE *)(a1 + 360);
  Microsoft::Diagnostics::TraceManager::OnTraceStopped(TraceManager, v15, a2);
  return (unsigned int)v6;
}
