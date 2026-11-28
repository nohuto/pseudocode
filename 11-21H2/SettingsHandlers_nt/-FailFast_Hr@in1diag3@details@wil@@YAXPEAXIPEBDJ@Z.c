/*
 * XREFs of ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024078
 * Callers:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180023374 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x180065038 (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007F680 (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?Invoke@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800ED240 (-Invoke@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ??$com_weak_query_failfast@PEAVPersonalizePreview@Personalization@SystemSettings@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@0@$$QEAPEAVPersonalizePreview@Personalization@SystemSettings@@@Z @ 0x180129C48 (--$com_weak_query_failfast@PEAVPersonalizePreview@Personalization@SystemSettings@@@wil@@YA-AV-$c.c)
 *     ?s_WindowThread@CWorkerWindowSingleton@DataModel@SystemSettings@@CAKPEAX@Z @ 0x18017E8B0 (-s_WindowThread@CWorkerWindowSingleton@DataModel@SystemSettings@@CAKPEAX@Z.c)
 *     ?callback@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x1801D80D0 (-callback@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@d.c)
 *     ??$make_unique_winrt_event_token@Uerr_exception_policy@wil@@UIUserWatcher@System@Windows@@P8345@EAAJPEAU?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@5@PEAUEventRegistrationToken@@@ZP8345@EAAJU8@@ZPEAU675@@details@wil@@YA?AV?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@1@PEAUIUserWatcher@System@Windows@@P8345@EAAJPEAU?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@5@PEAUEventRegistrationToken@@@ZP8345@EAAJU8@@Z1@Z @ 0x180217EF8 (--$make_unique_winrt_event_token@Uerr_exception_policy@wil@@UIUserWatcher@System@Windows@@P8345@.c)
 *     ?reset@?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAAXXZ @ 0x180219F80 (-reset@-$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAAXXZ.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetPenAndInkSettings @ 0x18021B4A4 (WindowsInternal--TextInputSettings--SettingsManager--GetPenAndInkSettings.c)
 *     ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021B5EC (-GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV-$basic_string@_WU-$char.c)
 * Callees:
 *     ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z @ 0x1800138F0 (--$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z.c)
 */

void __fastcall __noreturn wil::details::in1diag3::FailFast_Hr(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4,
        int a5)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr<3>((__int64)this, a2, a3, (__int64)a4, v5, retaddr, (unsigned int)a4);
}
