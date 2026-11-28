/*
 * XREFs of ??$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18023E760
 * Callers:
 *     ?GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x180034B40 (-GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sh.c)
 *     ?GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x1800EA22C (-GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@USce.c)
 *     ?GetAllTransitions@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18023F0DC (-GetAllTransitions@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@$$.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18008C780 (--$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@-$_Hash@V-$_Umap_traits@USce.c)
 *     ??$make_shared@VTransitionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTransitionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800CDDB4 (--$make_shared@VTransitionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTransitionDef@D.c)
 *     ?PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23@AEAUScenarioObjectMapValue@123@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180106C70 (-PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::TransitionDef>(
        _Mtx_t a1,
        _QWORD *a2,
        __int16 *a3)
{
  int v6; // eax
  __int64 v7; // rsi
  __int64 v8; // rdx
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  std::_Ref_count_base **v11; // rax
  const char *v12; // r9
  std::_Ref_count_base *v13; // r14
  volatile signed __int32 *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  const char *v18; // r9
  std::_Ref_count_base *v19; // rcx
  std::_Ref_count_base *v20; // rax
  volatile signed __int32 *v21; // rdx
  volatile signed __int32 *v22; // rcx
  ULONGLONG v23; // rdx
  std::_Ref_count_base *v24; // rcx
  _QWORD *result; // rax
  wil *v26; // rcx
  unsigned int v27; // ebx
  __int64 v28; // rdx
  __int64 v29; // r8
  const char *v30; // r9
  struct Microsoft::Diagnostics::IScenarioObjectStorage *ScenarioObjectStorage; // rax
  _QWORD *v32; // rax
  int UserDataCount; // [rsp+20h] [rbp-1D8h]
  __int16 v34; // [rsp+30h] [rbp-1C8h] BYREF
  __int16 v35; // [rsp+32h] [rbp-1C6h] BYREF
  std::_Ref_count_base *v36[2]; // [rsp+40h] [rbp-1B8h]
  unsigned int v37; // [rsp+50h] [rbp-1A8h]
  ULONGLONG UnbiasedTime; // [rsp+58h] [rbp-1A0h] BYREF
  _QWORD *v39; // [rsp+60h] [rbp-198h]
  __int64 v40; // [rsp+68h] [rbp-190h] BYREF
  const wchar_t *v41; // [rsp+70h] [rbp-188h] BYREF
  int v42[2]; // [rsp+78h] [rbp-180h] BYREF
  __int64 v43; // [rsp+80h] [rbp-178h] BYREF
  _Mtx_t v44; // [rsp+88h] [rbp-170h]
  __int16 *v45; // [rsp+90h] [rbp-168h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-158h] BYREF
  EVENT_DESCRIPTOR v47; // [rsp+B0h] [rbp-148h] BYREF
  __int128 v48; // [rsp+C0h] [rbp-138h] BYREF
  _Mtx_t v49; // [rsp+D0h] [rbp-128h]
  char v50; // [rsp+D8h] [rbp-120h]
  __int128 v51; // [rsp+E0h] [rbp-118h]
  __int64 v52; // [rsp+F0h] [rbp-108h] BYREF
  std::_Ref_count_base *v53; // [rsp+F8h] [rbp-100h]
  std::_Ref_count_base *v54; // [rsp+100h] [rbp-F8h]
  volatile signed __int32 *v55; // [rsp+108h] [rbp-F0h]
  __int128 v56; // [rsp+110h] [rbp-E8h] BYREF
  _BYTE v57[16]; // [rsp+120h] [rbp-D8h] BYREF
  void *UserData; // [rsp+130h] [rbp-C8h] BYREF
  int v59; // [rsp+138h] [rbp-C0h]
  int v60; // [rsp+13Ch] [rbp-BCh]
  void *v61; // [rsp+140h] [rbp-B8h]
  int v62; // [rsp+148h] [rbp-B0h]
  int v63; // [rsp+14Ch] [rbp-ACh]
  __int64 *v64; // [rsp+150h] [rbp-A8h]
  __int64 v65; // [rsp+158h] [rbp-A0h]
  __int16 *v66; // [rsp+160h] [rbp-98h]
  __int64 v67; // [rsp+168h] [rbp-90h]
  void *v68; // [rsp+170h] [rbp-88h] BYREF
  int v69; // [rsp+178h] [rbp-80h]
  int v70; // [rsp+17Ch] [rbp-7Ch]
  void *v71; // [rsp+180h] [rbp-78h]
  int v72; // [rsp+188h] [rbp-70h]
  int v73; // [rsp+18Ch] [rbp-6Ch]
  __int64 *v74; // [rsp+190h] [rbp-68h]
  __int64 v75; // [rsp+198h] [rbp-60h]
  __int16 *v76; // [rsp+1A0h] [rbp-58h]
  __int64 v77; // [rsp+1A8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v44 = a1;
  v39 = a2;
  v45 = a3;
  v49 = a1;
  v50 = 0;
  v6 = _Mtx_lock(a1);
  try
  {
    if ( v6 )
      std::_Throw_C_error(v6);
    v50 = 1;
    v7 = *(_QWORD *)std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::_Try_emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &,>(
                      (__int64)a1 + 96,
                      (__int64)v57,
                      a3);
    *(_OWORD *)v36 = 0LL;
    v8 = *(_QWORD *)(v7 + 40);
    if ( v8 )
    {
      v9 = *(_DWORD *)(v8 + 8);
      if ( v9 )
      {
        while ( 1 )
        {
          v10 = v9;
          v9 = _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 8), v9 + 1, v9);
          if ( v10 == v9 )
            break;
          if ( !v9 )
            goto LABEL_10;
        }
        v36[0] = *(std::_Ref_count_base **)(v7 + 32);
        v36[1] = *(std::_Ref_count_base **)(v7 + 40);
      }
    }
LABEL_10:
    if ( v36[0] )
    {
      if ( (unsigned int)dword_1803FB270 > 4 && (qword_1803FB280 & 8) != 0 && (qword_1803FB288 & 8) == qword_1803FB288 )
      {
        v35 = *a3;
        v43 = *((_QWORD *)a3 + 1);
        v76 = &v35;
        v77 = 2LL;
        v74 = &v43;
        v75 = 8LL;
        *(_DWORD *)&v47.Id = 184549376;
        *(_DWORD *)&v47.Level = 4;
        v47.Keyword = 8LL;
        v68 = off_1803FB278;
        v69 = *(unsigned __int16 *)off_1803FB278;
        v70 = 2;
        v71 = &unk_1803A60C8;
        v72 = 80;
        v73 = 1;
        v37 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(RegHandle, &v47, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v68);
      }
    }
    else
    {
      if ( (unsigned int)dword_1803FB270 > 4 && (qword_1803FB280 & 8) != 0 && (qword_1803FB288 & 8) == qword_1803FB288 )
      {
        v34 = *a3;
        v40 = *((_QWORD *)a3 + 1);
        v66 = &v34;
        v67 = 2LL;
        v64 = &v40;
        v65 = 8LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        *(_DWORD *)&EventDescriptor.Level = 4;
        EventDescriptor.Keyword = 8LL;
        UserData = off_1803FB278;
        v59 = *(unsigned __int16 *)off_1803FB278;
        v60 = 2;
        v61 = &unk_1803A6124;
        v62 = 78;
        v63 = 1;
        v37 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
      v51 = 0LL;
      v11 = (std::_Ref_count_base **)std::make_shared<Microsoft::Diagnostics::TransitionDef,>(&v52);
      v13 = *v11;
      v14 = (volatile signed __int32 *)v11[1];
      *v11 = 0LL;
      v11[1] = 0LL;
      *(_QWORD *)&v51 = v13;
      *((_QWORD *)&v51 + 1) = v14;
      if ( v53 )
        std::_Ref_count_base::_Decref(v53);
      if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180404B20 + 1, 0LL, 0LL) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x71,
          (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
          v12);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, std::_Ref_count_base *))(**((_QWORD **)&xmmword_180404B20 + 1)
                                                                             + 72LL))(
        *((_QWORD *)&xmmword_180404B20 + 1),
        (unsigned __int16)*a3,
        *((_QWORD *)a3 + 1),
        v13);
      if ( !v13 )
      {
        if ( (unsigned int)dword_1803FB270 > 2 )
        {
          v41 = (const wchar_t *)"GetScenarioObjectByHash";
          *(_QWORD *)v42 = "newObjectPtr != nullptr";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v15,
            (unsigned __int8 *)&unk_18039A1E5,
            v16,
            v17,
            (const wchar_t **)v42,
            &v41);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AF0, 0LL, 0LL) )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x69,
              (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
              v18);
          Microsoft::Diagnostics::TelemetryAssert::Assert(xmmword_180404AF0);
        }
      }
      if ( !v13 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1F3,
          (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x80070490LL,
          UserDataCount);
      if ( v14 )
        _InterlockedIncrement(v14 + 2);
      v54 = v13;
      v55 = v14;
      (*(void (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v13 + 8LL))(v13, *((_QWORD *)a3 + 1));
      if ( v14 )
      {
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v14);
        _InterlockedIncrement(v14 + 2);
      }
      v36[0] = v13;
      v19 = v36[1];
      v36[1] = (std::_Ref_count_base *)v14;
      if ( v19 )
        std::_Ref_count_base::_Decref(v19);
      v20 = 0LL;
      v21 = 0LL;
      if ( v14 )
      {
        v20 = v13;
        v21 = v14;
        _InterlockedIncrement(v14 + 3);
      }
      *(_QWORD *)(v7 + 32) = v20;
      v22 = *(volatile signed __int32 **)(v7 + 40);
      *(_QWORD *)(v7 + 40) = v21;
      if ( v22 && _InterlockedExchangeAdd(v22 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 8LL))(v22);
      *(_QWORD *)(v7 + 48) = *((_QWORD *)a1 + 10);
      if ( v14 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v14);
    }
    if ( !*((_BYTE *)a1 + 160) )
    {
      UnbiasedTime = 0LL;
      QueryUnbiasedInterruptTime(&UnbiasedTime);
      v23 = UnbiasedTime / 0x2710;
      v48 = 0LL;
      if ( v36[1] )
        _InterlockedIncrement((volatile signed __int32 *)v36[1] + 2);
      v48 = *(_OWORD *)v36;
      v56 = *(_OWORD *)a3;
      Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(a1, &v56, v7 + 32, (__int64 *)&v48, v23);
    }
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( v36[1] )
      _InterlockedIncrement((volatile signed __int32 *)v36[1] + 2);
    *a2 = v36[0];
    v24 = v36[1];
    a2[1] = v36[1];
    if ( v24 )
      std::_Ref_count_base::_Decref(v24);
    _Mtx_unlock(a1);
    result = a2;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::erase(
      (_QWORD *)v44 + 12,
      v45);
    v27 = wil::ResultFromCaughtException(v26);
    ScenarioObjectStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v28,
                              v29,
                              v30);
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, _QWORD))(*(_QWORD *)ScenarioObjectStorage
                                                                                            + 152LL))(
      ScenarioObjectStorage,
      v27);
    v32 = v39;
    *v39 = 0LL;
    v32[1] = 0LL;
    return v39;
  }
  return result;
}
