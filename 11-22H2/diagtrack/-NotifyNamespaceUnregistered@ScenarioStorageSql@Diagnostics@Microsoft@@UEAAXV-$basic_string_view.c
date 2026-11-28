/*
 * XREFs of ?NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180065240
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800090D0 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180015788 (-GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_t.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x18003C574 (--1-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U.c)
 *     ?RemoveScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x180065564 (-RemoveScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@23@XZ @ 0x1800658E0 (-GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ACE90 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800B6978 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?IsInternalNonScenarioNamespace@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18011105C (-IsInternalNonScenarioNamespace@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_NV-$basic_string_.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801F3A98 (-_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?GetAllAddedTraceDbKeys@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x18026A25C (-GetAllAddedTraceDbKeys@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@UScen.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ScenarioStorageSql::NotifyNamespaceUnregistered(
        __int64 a1,
        __m128i *a2,
        __m128i *a3)
{
  struct Microsoft::Diagnostics::IScenarioObjectStorage *ScenarioObjectStorage; // rsi
  __int64 v6; // rcx
  const char *v7; // r9
  void (__fastcall *v8)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, Microsoft::Diagnostics::ScenarioStorageSql **, unsigned __int64); // rbx
  unsigned __int64 NamespaceHash; // rax
  const char *v10; // r9
  Microsoft::Diagnostics::ScenarioStorageSql *v11; // rcx
  unsigned __int64 *v12; // rbx
  Microsoft::Diagnostics::ScenarioStorageSql *v13; // rdi
  struct Microsoft::Diagnostics::TraceManager *v14; // rax
  _QWORD *v15; // r14
  _QWORD *j; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  _QWORD *v21; // r14
  _QWORD *i; // rbx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __m128i v26; // [rsp+30h] [rbp-88h] BYREF
  __m128i v27; // [rsp+40h] [rbp-78h] BYREF
  Microsoft::Diagnostics::ScenarioStorageSql *v28[4]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v29[8]; // [rsp+70h] [rbp-48h] BYREF
  _QWORD *v30; // [rsp+78h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  __int64 v32; // [rsp+D8h] [rbp+20h] BYREF

  ScenarioObjectStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  try
  {
    LOBYTE(v6) = (*(unsigned __int8 (**)(void))(*(_QWORD *)ScenarioObjectStorage + 112LL))() == 0;
    if ( (_BYTE)v6 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x16B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
        v7);
    v26 = *a3;
    v27 = *a2;
    if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioStorageSql::IsInternalNonScenarioNamespace(v6, &v27, &v26) )
    {
      v27 = *(__m128i *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceMiniSlotFeature;
      v26 = *a3;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v26, &v27) )
      {
        v27 = *(__m128i *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSelfDiagnosisFeature;
        v26 = *a3;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v26, &v27) )
          return;
        TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        v26.m128i_i64[0] = *((_QWORD *)TraceManager + 5);
        v26.m128i_i64[1] = (__int64)TraceManager + 272;
        Microsoft::Diagnostics::TraceSlotSafeWrapper::GetAllAddedTraceDbKeys(&v26, v29);
        v21 = v30;
        for ( i = (_QWORD *)*v30; i != v21; i = (_QWORD *)*i )
        {
          if ( (unsigned int)dword_18044F228 > 4 && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 8LL) )
          {
            v32 = i[3];
            v26.m128i_i64[0] = (__int64)Microsoft::Diagnostics::ScenarioDbObjectType::_to_string((Microsoft::Diagnostics::ScenarioDbObjectType *)(i + 2));
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
              v23,
              (int)&unk_1803F13C9,
              v24,
              v25,
              (const wchar_t **)&v26,
              (__int64)&v32);
          }
          (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, _QWORD, _QWORD))(*(_QWORD *)ScenarioObjectStorage + 144LL))(
            ScenarioObjectStorage,
            *((unsigned __int16 *)i + 8),
            i[3]);
        }
      }
      else
      {
        v14 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        v26.m128i_i64[0] = *((_QWORD *)v14 + 4);
        v26.m128i_i64[1] = (__int64)v14 + 272;
        Microsoft::Diagnostics::TraceSlotSafeWrapper::GetAllAddedTraceDbKeys(&v26, v29);
        v15 = v30;
        for ( j = (_QWORD *)*v30; j != v15; j = (_QWORD *)*j )
        {
          if ( (unsigned int)dword_18044F228 > 4 && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 8LL) )
          {
            v32 = j[3];
            v26.m128i_i64[0] = (__int64)Microsoft::Diagnostics::ScenarioDbObjectType::_to_string((Microsoft::Diagnostics::ScenarioDbObjectType *)(j + 2));
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
              v17,
              (int)&unk_1803F1426,
              v18,
              v19,
              (const wchar_t **)&v26,
              (__int64)&v32);
          }
          (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, _QWORD, _QWORD))(*(_QWORD *)ScenarioObjectStorage + 144LL))(
            ScenarioObjectStorage,
            *((unsigned __int16 *)j + 8),
            j[3]);
        }
      }
      std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::~_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>((__int64)v29);
      return;
    }
    v8 = *(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, Microsoft::Diagnostics::ScenarioStorageSql **, unsigned __int64))(*(_QWORD *)ScenarioObjectStorage + 96LL);
    v27 = *a3;
    v26 = *a2;
    NamespaceHash = Microsoft::Diagnostics::ScenarioStorageSql::GetNamespaceHash(&v26, (const void **)&v27);
    v8(ScenarioObjectStorage, v28, NamespaceHash);
    v11 = v28[0];
    v12 = (unsigned __int64 *)v28[0];
    v13 = v28[1];
    while ( v12 != (unsigned __int64 *)v13 )
    {
      Microsoft::Diagnostics::ScenarioStorageSql::RemoveScenarioByHash(v11, *v12++);
      v11 = v28[0];
    }
    if ( v11 )
      std::_Deallocate<16,0>((char *)v11, (v28[2] - v11) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x19B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
      v10);
  }
}
