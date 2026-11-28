/*
 * XREFs of ?NotifyRemoteForwarderUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x180228420
 * Callers:
 *     ?ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@U_GUID@@_K2EI@Z @ 0x1801E9508 (-ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_str.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x1800B524C (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801A0218 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?_Throw_bad_optional_access@std@@YAXXZ @ 0x1801AB990 (-_Throw_bad_optional_access@std@@YAXXZ.c)
 *     ??$_Assign@AEBVETWForwarder@Diagnostics@Microsoft@@@?$_Optional_construct_base@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAAXAEBVETWForwarder@Diagnostics@Microsoft@@@Z @ 0x180222EB0 (--$_Assign@AEBVETWForwarder@Diagnostics@Microsoft@@@-$_Optional_construct_base@VETWForwarder@Dia.c)
 *     ??1?$_Optional_destruct_base@VETWForwarder@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ @ 0x1802246A8 (--1-$_Optional_destruct_base@VETWForwarder@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ.c)
 *     ?ApplySingleForwarder@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1802262DC (-ApplySingleForwarder@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV-$shared_ptr@VIForwarder.c)
 *     ?CaptureState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBVETWForwarder@23@@Z @ 0x180288EC0 (-CaptureState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBVETWForwarder@23@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::NotifyRemoteForwarderUpdate(
        __int64 a1,
        __int64 *a2,
        char a3,
        char a4)
{
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  __int64 v14; // r9
  Microsoft::Diagnostics::ETWConsumer *v15; // rbx
  __int64 (__fastcall ***v16)(); // rcx
  __int64 v17; // [rsp+20h] [rbp-C8h] BYREF
  std::_Ref_count_base *v18; // [rsp+28h] [rbp-C0h]
  _BYTE v19[16]; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v20[144]; // [rsp+40h] [rbp-A8h] BYREF
  char v21; // [rsp+D0h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v19,
    (struct _Mtx_internal_imp_t *)(a1 + 144));
  v21 = 0;
  if ( a4 && !*(_BYTE *)(*a2 + 8) )
    std::_Optional_construct_base<Microsoft::Diagnostics::ETWForwarder>::_Assign<Microsoft::Diagnostics::ETWForwarder const &>(
      (__int64)v20,
      *a2);
  LOBYTE(v8) = a3;
  Microsoft::Diagnostics::ScenarioManager::ApplySingleForwarder(a1, a2, v8, v9);
  if ( v21 )
  {
    TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v10,
                        v11,
                        v12);
    v15 = (Microsoft::Diagnostics::ETWConsumer *)*Microsoft::Diagnostics::TriggerListener::GetConsumer(
                                                    (__int64)TriggerListener,
                                                    &v17,
                                                    1LL,
                                                    v14);
    if ( v18 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v18);
    if ( !v21 )
      std::_Throw_bad_optional_access();
    Microsoft::Diagnostics::ETWConsumer::CaptureState(v15, (const struct Microsoft::Diagnostics::ETWForwarder *)v20);
  }
  std::_Optional_destruct_base<Microsoft::Diagnostics::ETWForwarder,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ETWForwarder,0>((__int64)v20);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v19);
  v16 = (__int64 (__fastcall ***)())a2[1];
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
}
