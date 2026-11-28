/*
 * XREFs of _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::IScenarioTelemetryEventDef__::_1_::catch$14 @ 0x180352359
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@23@XZ @ 0x180061EF0 (-GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180179DFC (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@QEAA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x180236C34 (-erase@-$_Hash@V-$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapVa.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::IScenarioTelemetryEventDef__::_1_::catch_14(
        __int64 a1,
        __int64 a2)
{
  wil *v3; // rcx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  struct Microsoft::Diagnostics::IScenarioObjectStorage *ScenarioObjectStorage; // rax
  _QWORD *v9; // rax

  std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::erase(
    (_QWORD *)(*(_QWORD *)(a2 + 288) + 96LL),
    *(__int16 **)(a2 + 304));
  v4 = wil::ResultFromCaughtException(v3);
  ScenarioObjectStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v5,
                            v6,
                            v7);
  (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, _QWORD))(*(_QWORD *)ScenarioObjectStorage
                                                                                          + 152LL))(
    ScenarioObjectStorage,
    v4);
  v9 = *(_QWORD **)(a2 + 296);
  *v9 = 0LL;
  v9[1] = 0LL;
  return 0LL;
}
