/*
 * XREFs of ??$GetScenarioObjectByHash@VScenarioDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVScenarioDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180144FE4
 * Callers:
 *     ?LoadScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAAJ_KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180015498 (-LoadScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAAJ_KAEAV-$shared_ptr@$$CBVIScen.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@@Z @ 0x180001A20 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$01@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23@AEAUScenarioObjectMapValue@123@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@_K@Z @ 0x18003A780 (-PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003C490 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180048360 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@23@XZ @ 0x180061EF0 (-GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@.c)
 *     ??$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18006B2A0 (--$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@-$_Hash@V-$_Umap_traits@USce.c)
 *     ??$make_shared@VScenarioDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VScenarioDef@Diagnostics@Microsoft@@@0@XZ @ 0x180092D7C (--$make_shared@VScenarioDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VScenarioDef@Diagn.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x1800C5598 (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     ??$?4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@?$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x1800C5A4C (--$-4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@-$weak_ptr@$$CBVIScenarioSerializable@Di.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC5E8 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D264 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180144F68 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ScenarioDef>(
        struct _Mtx_internal_imp_t *a1,
        _QWORD *a2,
        __int16 *a3)
{
  std::_Ref_count_base **v6; // r15
  std::_Ref_count_base *v7; // rcx
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // rdi
  __int64 v17; // rbx
  struct Microsoft::Diagnostics::IScenarioObjectStorage *ScenarioObjectStorage; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 *v29; // rax
  __int64 v30; // r9
  _QWORD *result; // rax
  wil *v32; // rcx
  unsigned int v33; // ebx
  __int64 v34; // rdx
  __int64 v35; // r8
  const char *v36; // r9
  struct Microsoft::Diagnostics::IScenarioObjectStorage *v37; // rax
  int v38; // [rsp+20h] [rbp-108h]
  std::_Ref_count_base *v39[2]; // [rsp+30h] [rbp-F8h] BYREF
  int v40[2]; // [rsp+40h] [rbp-E8h] BYREF
  __int128 v41; // [rsp+48h] [rbp-E0h]
  __int64 v42; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v43; // [rsp+68h] [rbp-C0h] BYREF
  const wchar_t *v44; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v45; // [rsp+78h] [rbp-B0h] BYREF
  std::_Ref_count_base *v46; // [rsp+80h] [rbp-A8h]
  __int128 v47; // [rsp+90h] [rbp-98h] BYREF
  _Mtx_t v48; // [rsp+A0h] [rbp-88h]
  char v49; // [rsp+A8h] [rbp-80h]
  __int64 v50; // [rsp+B0h] [rbp-78h] BYREF
  std::_Ref_count_base *v51; // [rsp+B8h] [rbp-70h]
  __int64 v52; // [rsp+C0h] [rbp-68h]
  __int64 v53; // [rsp+C8h] [rbp-60h]
  __int64 v54; // [rsp+D0h] [rbp-58h] BYREF
  char v55[72]; // [rsp+E0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]
  __int16 v60; // [rsp+148h] [rbp+20h] BYREF

  v48 = a1;
  v49 = 0;
  try
  {
    std::_Mutex_base::lock(a1);
    v49 = 1;
    v6 = *(std::_Ref_count_base ***)std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::_Try_emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &,>(
                                      (__int64)a1 + 96,
                                      (__int64)v55,
                                      a3);
    *(_OWORD *)v39 = 0LL;
    v7 = v6[5];
    if ( v7 && std::_Ref_count_base::_Incref_nz(v7) )
    {
      v39[0] = v6[4];
      v8 = (volatile signed __int32 *)v6[5];
      v39[1] = (std::_Ref_count_base *)v8;
    }
    else
    {
      v8 = (volatile signed __int32 *)v39[1];
    }
    if ( v39[0] )
    {
      if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 8LL) )
      {
        v60 = *a3;
        *(_QWORD *)v40 = *((_QWORD *)a3 + 1);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>>(
          v26,
          (int)&unk_1803ED7D5,
          v27,
          v28,
          (__int64)v40,
          (__int64)&v60);
      }
    }
    else
    {
      if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 8LL) )
      {
        v60 = *a3;
        v42 = *((_QWORD *)a3 + 1);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>>(
          v9,
          (int)&unk_1803ED831,
          v10,
          v11,
          (__int64)&v42,
          (__int64)&v60);
      }
      v41 = 0LL;
      v12 = std::make_shared<Microsoft::Diagnostics::ScenarioDef,>(&v50);
      v16 = *v12;
      v17 = v12[1];
      *v12 = 0LL;
      v12[1] = 0LL;
      *(_QWORD *)&v41 = v16;
      *((_QWORD *)&v41 + 1) = v17;
      if ( v51 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v51);
      v43 = 0LL;
      ScenarioObjectStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v13,
                                v14,
                                v15);
      (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, _QWORD, __int64, __int64 *))(*(_QWORD *)ScenarioObjectStorage + 48LL))(
        ScenarioObjectStorage,
        *((_QWORD *)a3 + 1),
        v16,
        &v43);
      if ( !v16 )
      {
        if ( (unsigned int)dword_18044C298 > 2 )
        {
          v44 = (const wchar_t *)"GetScenarioObjectByHash";
          *(_QWORD *)v40 = "newObjectPtr != nullptr";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v19,
            (int)&unk_1803E0486,
            v20,
            v21,
            (const wchar_t **)v40,
            &v44);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v22,
                              v23,
                              v24);
          Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
        }
      }
      if ( !v16 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x200,
          (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x80070490LL,
          v38);
      if ( v17 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
        v16 = v41;
      }
      v52 = v16;
      v53 = v17;
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 8LL))(v16, *((_QWORD *)a3 + 1));
      if ( v17 )
      {
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v17);
        _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
        v16 = v41;
      }
      v45 = v16;
      v46 = (std::_Ref_count_base *)v17;
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        v39,
        &v45);
      if ( v46 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v46);
      std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::operator=<Microsoft::Diagnostics::IScenarioSerializable const>(
        v6 + 4,
        (__int64 *)v39);
      v6[6] = (std::_Ref_count_base *)*((_QWORD *)a1 + 10);
      if ( v17 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v17);
      v8 = (volatile signed __int32 *)v39[1];
    }
    if ( !*((_BYTE *)a1 + 160) )
    {
      Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        &v54,
        v39);
      v47 = *(_OWORD *)a3;
      Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(a1, &v47, (__int64)(v6 + 4), v29, v30);
    }
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( v8 )
    {
      _InterlockedIncrement(v8 + 2);
      v8 = (volatile signed __int32 *)v39[1];
    }
    *a2 = v39[0];
    a2[1] = v8;
    if ( v8 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v8);
    _Mtx_unlock(a1);
    result = a2;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::erase(
      (char *)a1 + 96,
      a3);
    v33 = wil::ResultFromCaughtException(v32);
    v37 = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v34,
            v35,
            v36);
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, _QWORD))(*(_QWORD *)v37 + 152LL))(
      v37,
      v33);
    *a2 = 0LL;
    a2[1] = 0LL;
    return a2;
  }
  return result;
}
