/*
 * XREFs of ??$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITraceProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1802551E0
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x1800BE14C (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802562B0 (-DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@@Z @ 0x180001644 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$01@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?_tlgWrapAuto@@YA?AU?$_tlgWrapSz@D@@PEBD@Z @ 0x180003A3C (-_tlgWrapAuto@@YA-AU-$_tlgWrapSz@D@@PEBD@Z.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800196BC (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180029D60 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18005CA10 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18008C780 (--$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@-$_Hash@V-$_Umap_traits@USce.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x1800A119C (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23@AEAUScenarioObjectMapValue@123@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180106C70 (-PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23.c)
 *     ?lock@?$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEBA?AV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@2@XZ @ 0x18011BF4C (-lock@-$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEBA-AV-$shared_ptr@$$C.c)
 *     ??$?4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@?$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x180121724 (--$-4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@-$weak_ptr@$$CBVIScenarioSerializable@Di.c)
 *     ?GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@23@XZ @ 0x180126C68 (-GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ @ 0x180164B4C (-LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180178B8C (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ITraceProfileDef>(
        __int64 a1,
        _QWORD *a2,
        __int16 *a3)
{
  _QWORD *v6; // r13
  const char *v7; // r9
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  __int64 *v14; // rax
  struct Microsoft::Diagnostics::IScenarioObjectStorage *ScenarioObjectStorage; // rax
  std::_Ref_count_base *v16; // r14
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  volatile signed __int32 *v24; // rbx
  __m128i si128; // xmm6
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 *v29; // rax
  __int64 v30; // r9
  std::_Ref_count_base *v31; // rcx
  _QWORD *result; // rax
  const wchar_t **v33; // rax
  __int64 v34; // rcx
  const wchar_t **v35; // r8
  __int64 v36; // r9
  Microsoft::Diagnostics::LifetimeManager *v37; // rax
  __int64 v38; // rdx
  Microsoft::Diagnostics::LifetimeManager *v39; // rcx
  __int64 v40; // r8
  const char *v41; // r9
  Microsoft::Diagnostics::TelemetryAssert *v42; // rax
  unsigned int v43; // eax
  wil *v44; // rcx
  unsigned int v45; // ebx
  __int64 v46; // rdx
  __int64 v47; // r8
  const char *v48; // r9
  struct Microsoft::Diagnostics::IScenarioObjectStorage *v49; // rax
  int v50; // [rsp+20h] [rbp-118h]
  std::_Ref_count_base *v51[2]; // [rsp+30h] [rbp-108h] BYREF
  __int64 v52; // [rsp+40h] [rbp-F8h] BYREF
  std::_Ref_count_base *v53; // [rsp+48h] [rbp-F0h]
  int v54[2]; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v55; // [rsp+58h] [rbp-E0h] BYREF
  std::_Ref_count_base *v56; // [rsp+60h] [rbp-D8h]
  __int64 v57; // [rsp+68h] [rbp-D0h] BYREF
  std::_Ref_count_base *v58; // [rsp+70h] [rbp-C8h]
  __int64 v59; // [rsp+78h] [rbp-C0h] BYREF
  const wchar_t *v60; // [rsp+80h] [rbp-B8h] BYREF
  __int128 v61; // [rsp+90h] [rbp-A8h] BYREF
  std::_Ref_count_base *v62[2]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v63; // [rsp+B0h] [rbp-88h] BYREF
  _BYTE v64[16]; // [rsp+C0h] [rbp-78h] BYREF
  _BYTE v65[16]; // [rsp+D0h] [rbp-68h] BYREF
  __m128i v66; // [rsp+E0h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]
  __int64 v71; // [rsp+158h] [rbp+20h] BYREF

  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v64,
      (struct _Mtx_internal_imp_t *)a1);
    v6 = (_QWORD *)(*(_QWORD *)std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::_Try_emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &,>(
                                 a1 + 96,
                                 (__int64)v65,
                                 a3)
                  + 32LL);
    std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::lock(v6, &v55);
    if ( v55 )
    {
      if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 8LL) )
      {
        LOWORD(v71) = *a3;
        *(_QWORD *)v54 = *((_QWORD *)a3 + 1);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>>(
          v26,
          (int)&unk_1803A60BD,
          v27,
          v28,
          (__int64)v54,
          (__int64)&v71);
      }
      goto LABEL_36;
    }
    v8 = (unsigned int)dword_1803FB270;
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 8LL) )
    {
      LOWORD(v71) = *a3;
      v59 = *((_QWORD *)a3 + 1);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>>(
        v9,
        (int)&unk_1803A6119,
        v8,
        (__int64)v7,
        (__int64)&v59,
        (__int64)&v71);
      v8 = (unsigned int)dword_1803FB270;
    }
    *(_OWORD *)v51 = 0LL;
    switch ( *a3 )
    {
      case '+':
        v10 = Microsoft::Diagnostics::ITraceProfileDef::Create(&v57, 0, v8, v7);
        break;
      case ',':
        v10 = Microsoft::Diagnostics::ITraceProfileDef::Create(&v57, 1, v8, v7);
        break;
      case '-':
        v14 = Microsoft::Diagnostics::ITraceProfileDef::Create(&v57, 2, v8, v7);
        v52 = *v14;
        v53 = (std::_Ref_count_base *)v14[1];
        *v14 = 0LL;
        v14[1] = 0LL;
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          v51,
          &v52);
        if ( v53 )
          std::_Ref_count_base::_Decref(v53);
        if ( !v58 )
          goto LABEL_19;
LABEL_18:
        std::_Ref_count_base::_Decref(v58);
LABEL_19:
        ScenarioObjectStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage(
                                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                  v11,
                                  v12,
                                  v13);
        v16 = v51[0];
        (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, _QWORD, _QWORD, std::_Ref_count_base *))(*(_QWORD *)ScenarioObjectStorage + 64LL))(
          ScenarioObjectStorage,
          (unsigned __int16)*a3,
          *((_QWORD *)a3 + 1),
          v51[0]);
        if ( !v16 )
        {
          if ( (unsigned int)dword_1803FB270 > 2 )
          {
            v60 = (const wchar_t *)"GetScenarioObjectByHash";
            *(_QWORD *)v54 = "newObjectPtr != nullptr";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v17,
              (unsigned __int8 *)&unk_18039A1E5,
              v18,
              v19,
              (const wchar_t **)v54,
              &v60);
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v20,
                                v21,
                                v22);
            Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
          }
        }
        if ( !v16 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1F3,
            (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x80070490LL,
            v50);
        v24 = (volatile signed __int32 *)v51[1];
        if ( v51[1] )
        {
          _InterlockedIncrement((volatile signed __int32 *)v51[1] + 2);
          v24 = (volatile signed __int32 *)v51[1];
          v16 = v51[0];
        }
        si128 = _mm_load_si128((const __m128i *)v51);
        v66 = si128;
        (*(void (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v16 + 8LL))(v16, *((_QWORD *)a3 + 1));
        if ( v24 )
        {
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v24);
          _InterlockedIncrement(v24 + 2);
          v24 = (volatile signed __int32 *)v51[1];
          si128 = _mm_load_si128((const __m128i *)v51);
        }
        *(__m128i *)v62 = si128;
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
          &v55,
          (__int64 *)v62);
        if ( v62[1] )
          std::_Ref_count_base::_Decref(v62[1]);
        std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::operator=<Microsoft::Diagnostics::IScenarioSerializable const>(
          v6,
          &v55);
        v6[2] = *(_QWORD *)(a1 + 80);
        if ( v24 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v24);
LABEL_36:
        if ( !*(_BYTE *)(a1 + 160) )
        {
          Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
          std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
            &v63,
            &v55);
          v61 = *(_OWORD *)a3;
          Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(
            (Microsoft::Diagnostics::ScenarioObjectCache *)a1,
            &v61,
            (__int64)v6,
            v29,
            v30);
        }
        *a2 = 0LL;
        a2[1] = 0LL;
        v31 = v56;
        if ( v56 )
        {
          _InterlockedIncrement((volatile signed __int32 *)v56 + 2);
          v31 = v56;
        }
        *a2 = v55;
        a2[1] = v31;
        if ( v31 )
          std::_Ref_count_base::_Decref(v31);
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v64);
        return a2;
      default:
        if ( (unsigned int)v8 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 0LL) )
        {
          _tlgWrapAuto(&v71, (__int64)"GetScenarioObjectByHash");
          v33 = (const wchar_t **)_tlgWrapAuto(v54, (__int64)"false");
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v34,
            (unsigned __int8 *)&unk_18039A1E5,
            (__int64)v35,
            v36,
            v33,
            v35);
        }
        v37 = Microsoft::Diagnostics::Global::LifetimeManager();
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady(v37) )
        {
          v42 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v39, v38, v40, v41);
          Microsoft::Diagnostics::TelemetryAssert::Assert(v42);
        }
        v43 = wil::verify_hresult<long>(0x80004005);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1CD,
          (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)v43,
          v50);
    }
    v52 = *v10;
    v53 = (std::_Ref_count_base *)v10[1];
    *v10 = 0LL;
    v10[1] = 0LL;
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      v51,
      &v52);
    if ( v53 )
      std::_Ref_count_base::_Decref(v53);
    if ( !v58 )
      goto LABEL_19;
    goto LABEL_18;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::erase(
      (_QWORD *)(a1 + 96),
      a3);
    v45 = wil::ResultFromCaughtException(v44);
    v49 = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v46,
            v47,
            v48);
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, _QWORD))(*(_QWORD *)v49 + 152LL))(
      v49,
      v45);
    *a2 = 0LL;
    a2[1] = 0LL;
    return a2;
  }
  return result;
}
