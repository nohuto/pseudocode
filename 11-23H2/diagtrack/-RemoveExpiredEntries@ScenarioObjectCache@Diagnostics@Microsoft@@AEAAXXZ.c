/*
 * XREFs of ?RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801576BC
 * Callers:
 *     ?PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23@AEAUScenarioObjectMapValue@123@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@_K@Z @ 0x18003A780 (-PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23.c)
 *     ?Clean@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011D004 (-Clean@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180048360 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@std@@@std@@@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800F4E30 (--$find@X@-$_Hash@V-$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMa.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x1800FA55C (--$_Freenode@V-$allocator@U-$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsof.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC5E8 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D264 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180144F68 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::RemoveExpiredEntries(
        Microsoft::Diagnostics::ScenarioObjectCache *this)
{
  char *v2; // rbx
  ULONGLONG v3; // rsi
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  const wchar_t *v13; // [rsp+58h] [rbp+10h] BYREF
  const wchar_t *v14; // [rsp+60h] [rbp+18h] BYREF

  v2 = (char *)this + 80;
  v3 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  while ( *((_QWORD *)this + 11) > (unsigned __int64)*((unsigned int *)this + 42)
       && v3 - *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 8LL) + 48LL) > *((unsigned int *)this + 41)
       && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 8LL) + 48LL) != -1LL )
  {
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::find<void>(
      (_QWORD *)this + 12,
      &v12,
      *(_QWORD *)(*(_QWORD *)v2 + 8LL) + 16LL);
    if ( v12 == *((_QWORD *)this + 13) )
    {
      if ( (unsigned int)dword_18044C298 > 2 )
      {
        v13 = (const wchar_t *)"RemoveExpiredEntries";
        v14 = (const wchar_t *)"false";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v12,
          (int)&unk_1803E0486,
          v4,
          v5,
          &v14,
          &v13);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v6,
                            v7,
                            v8);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
    else
    {
      *(_QWORD *)(v12 + 48) = *(_QWORD *)v2;
    }
    v10 = *(_QWORD *)(*(_QWORD *)v2 + 8LL);
    v11 = *(_QWORD *)v10;
    --*((_QWORD *)this + 11);
    **(_QWORD **)(v10 + 8) = v11;
    *(_QWORD *)(v11 + 8) = *(_QWORD *)(v10 + 8);
    std::_List_node<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry,void *>::_Freenode<std::allocator<std::_List_node<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry,void *>>>(
      v11,
      (_QWORD *)v10);
  }
}
