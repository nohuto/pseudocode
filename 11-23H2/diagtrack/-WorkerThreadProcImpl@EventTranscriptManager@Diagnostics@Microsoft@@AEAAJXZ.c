/*
 * XREFs of ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18012E484
 * Callers:
 *     ?WorkerThreadProc@EventTranscriptManager@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1802FFA40 (-WorkerThreadProc@EventTranscriptManager@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B9C10 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800E67FC (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x1800E7CC4 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ?pop_front@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800E8DE0 (-pop_front@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$d.c)
 *     ??1?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800E8E34 (--1-$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$defa.c)
 *     ??$?4U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800F4A20 (--$-4U-$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@$0A@@-$u.c)
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x18012C4F8 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 *     ??$emplace_back@V?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?A_T$$QEAV?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180138218 (--$emplace_back@V-$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Micr.c)
 *     ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBA_NKH@Z @ 0x18015B694 (-wait@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@.c)
 *     ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015F96C (-DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180162320 (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017B1D0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkItem@123@@Z @ 0x1802F6C0C (-DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkIte.c)
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x1802F714C (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 *     ?SetAndCheckProviderGroupAndProducer@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NAEAVInsertEventRecordWorkItem@123@@Z @ 0x1802FE88C (-SetAndCheckProviderGroupAndProducer@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NAEAVIns.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProcImpl(HANDLE *this)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  struct _Mtx_internal_imp_t *v7; // rbx
  wil::details **v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 (__fastcall ***v11)(_QWORD, __int64); // rbx
  bool v12; // zf
  const char *v13; // r9
  void *v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *v16; // [rsp+78h] [rbp+10h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, __int64); // [rsp+80h] [rbp+18h] BYREF
  struct _Mtx_internal_imp_t *v18; // [rsp+88h] [rbp+20h]

  result = Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript((Microsoft::Diagnostics::EventTranscriptManager *)this);
  if ( (int)result >= 0 )
  {
    *((_BYTE *)this + 1981) = 1;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180456100, 0LL, 0LL) )
    {
      ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v3,
                          v4,
                          v5);
      SetEvent(*((HANDLE *)ScenarioManager + 11));
    }
    v7 = (struct _Mtx_internal_imp_t *)(this + 219);
    v18 = (struct _Mtx_internal_imp_t *)(this + 219);
    std::_Mutex_base::lock((std::_Mutex_base *)(this + 219));
    if ( this[246] )
    {
      while ( !*((_BYTE *)this + 1978) && !*((_BYTE *)this + 1976) )
      {
        if ( !this[246] )
          goto LABEL_19;
        v9 = (unsigned __int64)this[245] & 1;
        v10 = *((_QWORD *)this[243] + (((unsigned __int64)this[245] >> 1) & ((unsigned __int64)this[244] - 1)));
        v11 = *(__int64 (__fastcall ****)(_QWORD, __int64))(v10 + 8 * v9);
        *(_QWORD *)(v10 + 8 * v9) = 0LL;
        v17 = v11;
        std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>::~unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>((__int64 (__fastcall ****)(_QWORD, __int64))(*((_QWORD *)this[243] + (((unsigned __int64)this[245] >> 1) & ((unsigned __int64)this[244] - 1))) + 8 * ((unsigned __int64)this[245] & 1)));
        v12 = this[246] == HANDLE_FLAG_INHERIT;
        this[246] = (char *)this[246] - 1;
        if ( v12 )
          this[245] = 0LL;
        else
          this[245] = (char *)this[245] + 1;
        if ( Microsoft::Diagnostics::EventTranscriptManager::SetAndCheckProviderGroupAndProducer(
               (Microsoft::Diagnostics::EventTranscriptManager *)this,
               (struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *)v11) )
        {
          std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>>(
            this + 237,
            &v17);
        }
        std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>::~unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>(&v17);
      }
      if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 0x100000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_18044C298,
          byte_1803F92EF);
LABEL_19:
      v8 = (wil::details **)(this + 21);
      _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ(this + 21);
      v7 = v18;
    }
    else
    {
      v8 = (wil::details **)(this + 21);
    }
    _Mtx_unlock(v7);
    while ( 1 )
    {
      if ( !(unsigned __int8)_wait___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBA_NKH_Z(
                               v8,
                               0xFFFFFFFFLL) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x54B,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          v13);
      if ( *((_BYTE *)this + 1978) || *((_BYTE *)this + 1976) )
        break;
      v16 = 0LL;
      std::_Mutex_base::lock((std::_Mutex_base *)(this + 219));
      if ( this[241] )
      {
        std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator=<std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>,0>(
          (__int64 *)&v16,
          (__int64 *)(*((_QWORD *)this[238] + (((unsigned __int64)this[240] >> 1) & ((unsigned __int64)this[239] - 1)))
                    + 8 * ((unsigned __int64)this[240] & 1)));
        std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::pop_front(this + 237);
        _Mtx_unlock((_Mtx_t)(this + 219));
        if ( *((_WORD *)v16 + 4) )
        {
          if ( *((_WORD *)v16 + 4) == 1 )
          {
            Microsoft::Diagnostics::EventTranscriptManager::DoInsertTagInfo(
              (Microsoft::Diagnostics::EventTranscriptManager *)this,
              v16);
          }
          else if ( *((_WORD *)v16 + 4) == 2 )
          {
            Microsoft::Diagnostics::EventTranscriptManager::DoInsertProducers(
              (Microsoft::Diagnostics::EventTranscriptManager *)this,
              v16);
          }
        }
        else
        {
          Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent(
            (Microsoft::Diagnostics::SqliteStatement **)this,
            v16);
        }
      }
      else
      {
        wil::details::ResetEvent(*v8, v14);
        _Mtx_unlock((_Mtx_t)(this + 219));
      }
      std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>::~unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>((__int64 (__fastcall ****)(_QWORD, __int64))&v16);
    }
    if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 0x100000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_18044C298,
        byte_1803F92EF);
    Microsoft::Diagnostics::EventTranscriptManager::DoShutdown((Microsoft::Diagnostics::EventTranscriptManager *)this);
    *((_BYTE *)this + 1978) = 0;
    return 0LL;
  }
  else
  {
    *((_BYTE *)this + 1977) = 0;
  }
  return result;
}
