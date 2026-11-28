/*
 * XREFs of ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800C4E60
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180048360 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18005F59C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x1800C5598 (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1800C55B8 (--$_Try_emplace@AEBU_GUID@@$$V@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLR.c)
 *     ?RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C57FC (-RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Splice@?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAU?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@2@QEAU32@AEAV12@00_K@Z @ 0x1800C59D4 (-_Splice@-$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCacheListE.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1800CA3C0 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Emplace@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@1@QEAU21@$$QEAUCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@Z @ 0x1800F2930 (--$_Emplace@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@-$list@UCacheListEntry@Scen.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC5E8 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?GetScenarioStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioStorage@23@_N@Z @ 0x180100080 (-GetScenarioStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioStorage@23@_N@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D264 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180144F68 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x18023D878 (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@.c)
 *     ?ReportScenarioDefCacheMiss@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1802EE4B4 (-ReportScenarioDefCacheMiss@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEAV-$shared_pt.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
std::_Ref_count_base **__fastcall Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioById(
        Microsoft::Diagnostics::ScenarioCacheLRU *this,
        std::_Ref_count_base **a2,
        __int64 a3)
{
  struct _Mtx_internal_imp_t *v6; // r13
  _QWORD *v7; // rbx
  ULONGLONG v8; // r12
  std::_Ref_count_base *v9; // rcx
  std::_Ref_count_base *v10; // r8
  std::_Ref_count_base *v11; // r9
  __int64 (__fastcall ***v12)(); // rcx
  __int64 **v13; // rdi
  struct Microsoft::Diagnostics::IScenarioStorage *ScenarioStorage; // rax
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  struct Microsoft::Diagnostics::UsageAnalyzer *v20; // rax
  std::_Ref_count_base *v21; // rdx
  std::_Ref_count_base *v22; // rax
  std::_Ref_count_base *v23; // rcx
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 **v26; // rdx
  __int64 *v27; // r9
  __int64 v28; // rcx
  Microsoft::Diagnostics::TelemetryAssert *v29; // rax
  __int64 *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rdx
  std::_Ref_count_base *v35[2]; // [rsp+38h] [rbp-48h] BYREF
  struct _Mtx_internal_imp_t *v36; // [rsp+48h] [rbp-38h] BYREF
  char v37; // [rsp+50h] [rbp-30h]
  __int64 v38; // [rsp+58h] [rbp-28h] BYREF
  std::_Ref_count_base *v39; // [rsp+60h] [rbp-20h]
  ULONGLONG v40; // [rsp+68h] [rbp-18h]
  _BYTE v41[16]; // [rsp+70h] [rbp-10h] BYREF
  const wchar_t *v42; // [rsp+C0h] [rbp+40h] BYREF
  const wchar_t *v43; // [rsp+D8h] [rbp+58h] BYREF

  v6 = (Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 8);
  v36 = (Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 8));
  v37 = 1;
  v7 = *(_QWORD **)std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::_Try_emplace<_GUID const &,>(
                     (char *)this + 104,
                     v41,
                     a3);
  *(_OWORD *)v35 = 0LL;
  v8 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  v9 = (std::_Ref_count_base *)v7[5];
  v10 = 0LL;
  v11 = 0LL;
  if ( v9 && std::_Ref_count_base::_Incref_nz(v9) )
  {
    v10 = (std::_Ref_count_base *)v7[4];
    v11 = (std::_Ref_count_base *)v7[5];
  }
  v35[0] = v10;
  v12 = (__int64 (__fastcall ***)())v35[1];
  v35[1] = v11;
  if ( v12 )
  {
    std::_Ref_count_base::_Decref(v12);
    v10 = v35[0];
  }
  if ( v10 )
  {
    v13 = (__int64 **)((char *)this + 88);
    goto LABEL_17;
  }
  v38 = a3;
  v39 = (std::_Ref_count_base *)v35;
  LOBYTE(v40) = 1;
  ScenarioStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioStorage(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      0);
  if ( (*(int (__fastcall **)(struct Microsoft::Diagnostics::IScenarioStorage *, __int64, std::_Ref_count_base **))(*(_QWORD *)ScenarioStorage + 16LL))(
         ScenarioStorage,
         a3,
         v35) >= 0 )
  {
    v21 = 0LL;
    v22 = 0LL;
    if ( v35[1] )
    {
      v21 = v35[0];
      v22 = v35[1];
      _InterlockedIncrement((volatile signed __int32 *)v35[1] + 3);
      v6 = v36;
    }
    v7[4] = v21;
    v23 = (std::_Ref_count_base *)v7[5];
    v7[5] = v22;
    if ( v23 )
      std::_Ref_count_base::_Decwref(v23);
    v13 = (__int64 **)((char *)this + 88);
    v7[6] = *((_QWORD *)this + 11);
    UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      (__int64)v21,
                      v15,
                      v16);
    Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioDefCacheMiss(UsageAnalyzer, a3, v35);
    v10 = v35[0];
LABEL_17:
    if ( !v10 )
    {
      if ( (unsigned int)dword_18044C298 > 2 )
      {
        v42 = (const wchar_t *)"GetScenarioById";
        v43 = (const wchar_t *)"loadedScenarioDef != nullptr";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (__int64)v12,
          (int)&unk_1803E0486,
          0LL,
          (__int64)v11,
          &v43,
          &v42);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
    v26 = (__int64 **)*v13;
    v27 = (__int64 *)v7[6];
    if ( v27 == *v13 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        &v38,
        v35);
      v40 = v8;
      v7[6] = std::list<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::_Emplace<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>(
                v13,
                **v13,
                &v38);
    }
    else
    {
      if ( *v26 != (__int64 *)*v27 && *v26 != v27 )
        std::list<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::_Splice(
          (_DWORD)v13,
          (unsigned int)*v26,
          (_DWORD)v13,
          (_DWORD)v27,
          *v27);
      *(_QWORD *)(v7[6] + 32LL) = v8;
      v28 = v7[6];
      if ( *(std::_Ref_count_base **)(v28 + 16) == v35[0] )
        goto LABEL_35;
      if ( (unsigned int)dword_18044C298 > 2 )
      {
        v42 = (const wchar_t *)"GetScenarioById";
        v43 = (const wchar_t *)"false";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v28,
          (int)&unk_1803E0486,
          (__int64)v10,
          (__int64)v27,
          &v43,
          &v42);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        v29 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        Microsoft::Diagnostics::TelemetryAssert::Assert(v29);
      }
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        &v38,
        v35);
      v31 = *v30;
      *v30 = *(_QWORD *)(v32 + 16);
      *(_QWORD *)(v32 + 16) = v31;
      v33 = v30[1];
      v30[1] = *(_QWORD *)(v32 + 24);
      *(_QWORD *)(v32 + 24) = v33;
    }
    if ( v39 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v39);
LABEL_35:
    Microsoft::Diagnostics::ScenarioCacheLRU::RemoveExpiredEntries(this);
    *a2 = v35[0];
    a2[1] = v35[1];
    *(_OWORD *)v35 = 0LL;
    _Mtx_unlock(v6);
    return a2;
  }
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::erase(
    (char *)this + 104,
    a3);
  *a2 = 0LL;
  a2[1] = 0LL;
  v20 = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v17,
          v18,
          v19);
  Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioDefCacheMiss(v20, a3, v35);
  if ( v35[1] )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v35[1]);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v36);
  return a2;
}
