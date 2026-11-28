/*
 * XREFs of ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802C0DCC
 * Callers:
 *     ?WorkerThreadProc@EventTranscriptManager@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1802C0D70 (-WorkerThreadProc@EventTranscriptManager@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180043F48 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x180050E58 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x180094960 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180133C10 (-DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?pop_front@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180136AAC (-pop_front@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$d.c)
 *     ??1?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180136B00 (--1-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$default_delete@VEt.c)
 *     ??$?4U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18013B0A8 (--$-4U-$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@$0A@@-$u.c)
 *     ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBA_NKH@Z @ 0x18017052C (-wait@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@.c)
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180174478 (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18018A794 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkItem@123@@Z @ 0x1802B8538 (-DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkIte.c)
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x1802B89F4 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProcImpl(HANDLE *this)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  unsigned int v6; // ebx
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  const char *v9; // r9
  void *v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *v14; // [rsp+58h] [rbp+10h] BYREF

  v2 = Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript((Microsoft::Diagnostics::EventTranscriptManager *)this);
  v6 = v2;
  if ( v2 >= 0 )
  {
    *((_BYTE *)this + 1868) = 1;
    *((_BYTE *)this + 1865) = 0;
    if ( _InterlockedCompareExchange64(&qword_180404A18, 0LL, 0LL) )
    {
      ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v3,
                          v4,
                          v5);
      SetEvent(*((HANDLE *)ScenarioManager + 11));
    }
    while ( 1 )
    {
      if ( !(unsigned __int8)_wait___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBA_NKH_Z(
                               this + 20,
                               0xFFFFFFFF) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x510,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          v9);
      if ( *((_BYTE *)this + 1866) || *((_BYTE *)this + 1864) )
        break;
      v14 = 0LL;
      std::_Mutex_base::lock((std::_Mutex_base *)(this + 210));
      if ( this[232] )
      {
        std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator=<std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>,0>(
          (__int64 *)&v14,
          (__int64 *)(*((_QWORD *)this[229] + (((unsigned __int64)this[231] >> 1) & ((unsigned __int64)this[230] - 1)))
                    + 8 * ((unsigned __int64)this[231] & 1)));
        std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::pop_front(this + 228);
        _Mtx_unlock((_Mtx_t)(this + 210));
        if ( *((_WORD *)v14 + 4) )
        {
          if ( *((_WORD *)v14 + 4) == 1 )
          {
            Microsoft::Diagnostics::EventTranscriptManager::DoInsertTagInfo(
              (Microsoft::Diagnostics::EventTranscriptManager *)this,
              (__int64 ***)v14);
          }
          else if ( *((_WORD *)v14 + 4) == 2 )
          {
            Microsoft::Diagnostics::EventTranscriptManager::DoInsertProducers(
              (Microsoft::Diagnostics::EventTranscriptManager *)this,
              v14);
          }
        }
        else
        {
          Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent(
            (Microsoft::Diagnostics::SqliteStatement **)this,
            v14,
            v11,
            v12);
        }
      }
      else
      {
        wil::details::ResetEvent((wil::details *)this[20], v10);
        _Mtx_unlock((_Mtx_t)(this + 210));
      }
      std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::~unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>((__int64 (__fastcall ****)(_QWORD, __int64))&v14);
    }
    if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 0x100000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_1803AF001);
    Microsoft::Diagnostics::EventTranscriptManager::DoShutdown((Microsoft::Diagnostics::EventTranscriptManager *)this);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4FC,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v2);
    return v6;
  }
}
