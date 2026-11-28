/*
 * XREFs of ?ApplySingleForwarder@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1802262DC
 * Callers:
 *     ?NotifyRemoteForwarderUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x180228420 (-NotifyRemoteForwarderUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIForward.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18007AB1C (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V_ea_18007AB1C.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x1800B524C (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?AddOrMerge@ForwarderMap@Diagnostics@Microsoft@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@$$QEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@5@@Z @ 0x180138284 (-AddOrMerge@ForwarderMap@Diagnostics@Microsoft@@QEAA-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_si.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801A0218 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?_Erase_unchecked@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@AEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1801EB808 (-_Erase_unchecked@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@_ea_1801EB808.c)
 *     ?StartConsumingSingleForwarder@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBVETWForwarder@23@@Z @ 0x18028AF60 (-StartConsumingSingleForwarder@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBVETWForwarder@23@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::ApplySingleForwarder(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bp
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  __int64 v8; // r9
  Microsoft::Diagnostics::ETWConsumer *v9; // rsi
  __int64 **v10; // rbx
  const struct Microsoft::Diagnostics::ETWForwarder *v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  std::_Ref_count_base *v13; // [rsp+28h] [rbp-30h]
  __m128i v14[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 *v15; // [rsp+78h] [rbp+20h] BYREF

  v4 = a3;
  TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      (__int64)a2,
                      a3,
                      a4);
  v9 = (Microsoft::Diagnostics::ETWConsumer *)*Microsoft::Diagnostics::TriggerListener::GetConsumer(
                                                 (__int64)TriggerListener,
                                                 &v12,
                                                 1LL,
                                                 v8);
  if ( v13 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v13);
  v10 = (__int64 **)(a1 + 224);
  if ( v4 )
  {
    std::wstring::operator std::wstring_view((_QWORD *)(*a2 + 16LL), v14);
    std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
      v10,
      &v15,
      v14);
    if ( v15 != *v10 )
      std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Erase_unchecked(
        (__int64)v10,
        (__int64)v15);
    if ( !*(_BYTE *)(*a2 + 8LL) )
      (*(void (__fastcall **)(_QWORD *, __int64))(*((_QWORD *)v9 + 1) + 8LL))((_QWORD *)v9 + 1, *a2 + 48LL);
  }
  else
  {
    Microsoft::Diagnostics::ForwarderMap::AddOrMerge(v10, &v15, a2);
    v11 = (const struct Microsoft::Diagnostics::ETWForwarder *)v15[8];
    if ( !*((_BYTE *)v11 + 8) )
      Microsoft::Diagnostics::ETWConsumer::StartConsumingSingleForwarder(v9, v11);
  }
}
