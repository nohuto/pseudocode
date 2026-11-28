/*
 * XREFs of ?StopInactiveAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEBUTraceIdMessage@23@@Z @ 0x180254248
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180146368 (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000B03C (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTempla.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000B3A0 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@D@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07.c)
 *     ?CheckNonParseUnderMutex@TraceManager@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180018EF8 (-CheckNonParseUnderMutex@TraceManager@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18001C4D0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x180113FD4 (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ?SendStopTraceMessageToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@AEBUTraceIdMessage@23@@Z @ 0x1801E4DD0 (-SendStopTraceMessageToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@AEB.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801E6EE0 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_to_string@TraceSlotType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x180254D20 (-_to_string@TraceSlotType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TraceManager::StopInactiveAgentTrace(
        Microsoft::Diagnostics::TraceManager *this,
        struct Microsoft::Diagnostics::AgentTransport *a2,
        const struct Microsoft::Diagnostics::TraceIdMessage *a3)
{
  __int64 v6; // rdx
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // r8
  __int64 v17; // r9
  _QWORD *v18; // rax
  __int64 v19; // rcx
  Microsoft::Diagnostics::AgentManager *AgentManager; // rax
  int v21; // eax
  unsigned int v22; // ebx
  __int64 v23; // [rsp+40h] [rbp-78h] BYREF
  const wchar_t *v24; // [rsp+48h] [rbp-70h] BYREF
  __int64 v25; // [rsp+50h] [rbp-68h] BYREF
  __int64 v26; // [rsp+58h] [rbp-60h] BYREF
  const wchar_t *v27; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v28[16]; // [rsp+68h] [rbp-50h] BYREF
  int v29[2]; // [rsp+78h] [rbp-40h] BYREF
  __int16 v30; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  int v32; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v33; // [rsp+D8h] [rbp+20h] BYREF

  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v28,
      (Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
    if ( !Microsoft::Diagnostics::TraceManager::CheckNonParseUnderMutex((__int64)this, (__int64)v28) )
    {
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x664,
             (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
             (const char *)0xAA);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v28);
      return v7;
    }
    LOBYTE(v6) = *(_BYTE *)a3;
    Microsoft::Diagnostics::TraceSlotType::_from_integral((__int64)&v32, v6);
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 32772LL) )
    {
      v33 = *((_QWORD *)a3 + 5);
      v23 = (__int64)a3 + 4;
      v24 = (const wchar_t *)Microsoft::Diagnostics::TraceSlotType::_to_string((Microsoft::Diagnostics::TraceSlotType *)&v32);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
        v10,
        byte_1803A8908,
        v11,
        v12,
        &v24,
        &v23,
        (__int64)&v33);
    }
    if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
           *((_QWORD *)this + (unsigned __int8)v32 + 2),
           (__int64)a3 + 4,
           (_QWORD *)a3 + 5,
           0LL,
           0) )
    {
      goto LABEL_17;
    }
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 32772LL) )
    {
      v25 = *((_QWORD *)a3 + 5);
      v26 = (__int64)a3 + 4;
      v27 = (const wchar_t *)Microsoft::Diagnostics::TraceSlotType::_to_string((Microsoft::Diagnostics::TraceSlotType *)&v32);
      v18 = (_QWORD *)((char *)a2 + 264);
      v19 = *((_QWORD *)a2 + 35);
      if ( *((_QWORD *)a2 + 36) >= 8uLL )
        v18 = (_QWORD *)*v18;
      *(_QWORD *)v29 = v18;
      LOWORD(v19) = 2 * v19;
      v30 = v19;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<char>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
        v19,
        byte_1803A8964,
        v16,
        v17,
        (__int64 *)v29,
        &v27,
        &v26,
        (__int64)&v25);
    }
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180404AE0 + 1, 0LL, 0LL) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x67D,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        (const char *)0x80070015LL);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v28);
      return 2147942421LL;
    }
    AgentManager = Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v13,
                     v14,
                     v15);
    v21 = Microsoft::Diagnostics::AgentManager::SendStopTraceMessageToAgents(AgentManager, a2, a3);
    v22 = v21;
    if ( v21 >= 0 )
    {
LABEL_17:
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v28);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x67E,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        (const char *)(unsigned int)v21);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v28);
      result = v22;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x683,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
                           v8);
  }
  return result;
}
