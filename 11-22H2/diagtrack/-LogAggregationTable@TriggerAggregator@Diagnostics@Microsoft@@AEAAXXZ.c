/*
 * XREFs of ?LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802A1E08
 * Callers:
 *     ?DoCaptureState@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802A00D0 (-DoCaptureState@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800B4330 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_1800B4330.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800C08A0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800DB724 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC278 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D994 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180145698 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEB_K@Z @ 0x18029F0B8 (--$find@X@-$_Hash@V-$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V-$_Uhash_co.c)
 *     ?GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@_N@Z @ 0x1802A1AB4 (-GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 *     ?LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1802A20EC (-LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@UA.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TriggerAggregator::LogAggregationTable(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _QWORD *v4; // rdi
  _QWORD *i; // rbx
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  Microsoft::Diagnostics::TelemetryAssert *v21; // rax
  const wchar_t *v22; // [rsp+38h] [rbp-79h] BYREF
  const wchar_t *v23; // [rsp+40h] [rbp-71h] BYREF
  int v24; // [rsp+48h] [rbp-69h] BYREF
  __int64 v25; // [rsp+50h] [rbp-61h] BYREF
  unsigned __int64 *v26; // [rsp+58h] [rbp-59h] BYREF
  std::_Ref_count_base *v27; // [rsp+60h] [rbp-51h]
  __int64 v28; // [rsp+68h] [rbp-49h] BYREF
  _QWORD *v29; // [rsp+70h] [rbp-41h] BYREF
  _BYTE v30[16]; // [rsp+78h] [rbp-39h] BYREF
  _BYTE v31[32]; // [rsp+88h] [rbp-29h] BYREF
  const wchar_t **v32; // [rsp+A8h] [rbp-9h]
  int v33; // [rsp+B0h] [rbp-1h]
  int v34; // [rsp+B4h] [rbp+3h]
  const wchar_t **v35; // [rsp+B8h] [rbp+7h]
  int v36; // [rsp+C0h] [rbp+Fh]
  int v37; // [rsp+C4h] [rbp+13h]
  int *v38; // [rsp+C8h] [rbp+17h]
  int v39; // [rsp+D0h] [rbp+1Fh]
  int v40; // [rsp+D4h] [rbp+23h]
  __int64 *v41; // [rsp+D8h] [rbp+27h]
  int v42; // [rsp+E0h] [rbp+2Fh]
  int v43; // [rsp+E4h] [rbp+33h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v30,
    (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 8));
  v2 = **((_QWORD **)this + 21);
  v25 = v2;
  while ( !*(_BYTE *)(v2 + 25) )
  {
    if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 1LL) )
    {
      v28 = *(_QWORD *)(v2 + 64);
      v24 = *(_DWORD *)(v2 + 48);
      v23 = *(const wchar_t **)(v2 + 40);
      v22 = *(const wchar_t **)(v2 + 32);
      v41 = &v28;
      v42 = 8;
      v43 = 0;
      v38 = &v24;
      v39 = 4;
      v40 = 0;
      v35 = &v23;
      v36 = 8;
      v37 = 0;
      v32 = &v22;
      v33 = 8;
      v34 = 0;
      tlgWriteTransfer_EventWriteTransfer(
        v3,
        (unsigned __int8 *)dword_1803F89B0,
        0LL,
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v31);
    }
    if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 1LL) )
    {
      v4 = *(_QWORD **)(v2 + 56);
      for ( i = (_QWORD *)*v4; i != v4; i = (_QWORD *)*i )
      {
        std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateDataCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>>,0>>::find<void>(
          (_QWORD *)this + 13,
          &v29,
          (__int64)(i + 2));
        if ( v29 == *((_QWORD **)this + 14) )
        {
          if ( (unsigned int)dword_18044F228 > 2 )
          {
            v22 = (const wchar_t *)"LogAggregationTable";
            v23 = (const wchar_t *)"false";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v6,
              (int)&unk_1803E353E,
              (__int64)v29,
              v7,
              &v23,
              &v22);
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v8,
                                v9,
                                v10);
            Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
          }
          if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 1LL) )
          {
            v22 = (const wchar_t *)i[2];
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
              v12,
              byte_1803F8950,
              v13,
              v14,
              (__int64)&v22);
          }
        }
        else
        {
          Microsoft::Diagnostics::TriggerAggregator::GetAggregateDataFromCache((__int64)this, &v26, v29);
          if ( v26 )
          {
            Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventData(v15, &v26);
          }
          else
          {
            if ( (unsigned int)dword_18044F228 > 2 )
            {
              v22 = (const wchar_t *)"LogAggregationTable";
              v23 = (const wchar_t *)"false";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                v15,
                (int)&unk_1803E353E,
                v16,
                v17,
                &v23,
                &v22);
            }
            if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
            {
              v21 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v18,
                      v19,
                      v20);
              Microsoft::Diagnostics::TelemetryAssert::Assert(v21);
            }
          }
          if ( v27 )
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v27);
        }
      }
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>>>,std::_Iterator_base0>::operator++(&v25);
    v2 = v25;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v30);
}
