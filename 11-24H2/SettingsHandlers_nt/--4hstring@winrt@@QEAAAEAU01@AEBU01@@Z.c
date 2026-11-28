/*
 * XREFs of ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z @ 0x18015DB44
 * Callers:
 *     ??$_Assign_counted_range@PEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXPEBUhstring@winrt@@_K@Z @ 0x18015AE7C (--$_Assign_counted_range@PEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winr.c)
 *     ?GetMany@?$vector_view_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@QEBAIIU?$array_view@Uhstring@winrt@@@2@@Z @ 0x180160AB0 (-GetMany@-$vector_view_base@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allocato.c)
 *     ?GetMany@iterator@?$iterable_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@QEAAIU?$array_view@Uhstring@winrt@@@3@@Z @ 0x180160B88 (-GetMany@iterator@-$iterable_base@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$al.c)
 *     ?SetAt@?$vector_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@@winrt@@QEAAXIAEBUhstring@2@@Z @ 0x18016615C (-SetAt@-$vector_base@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allocator@Uhstr.c)
 *     ?InstallationStateResourceName@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXUhstring@winrt@@@Z @ 0x1801A755C (-InstallationStateResourceName@LockScreenWidgetsPlatformInstall@Personalization@Sys_ea_1801A755C.c)
 *     ?LockScreenWidgetFocusRequested@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z @ 0x1801A9224 (-LockScreenWidgetFocusRequested@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX.c)
 *     ?LockScreenWidgetsMoveDown@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z @ 0x1801A95E0 (-LockScreenWidgetsMoveDown@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUh.c)
 *     ?LockScreenWidgetsMoveUp@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z @ 0x1801A964C (-LockScreenWidgetsMoveUp@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhst.c)
 *     ?LockScreenWidgetsPinned@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z @ 0x1801A96B8 (-LockScreenWidgetsPinned@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhst.c)
 *     ?LockScreenWidgetsReloadList@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z @ 0x1801A979C (-LockScreenWidgetsReloadList@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEB.c)
 *     ?LockScreenWidgetsRemove@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z @ 0x1801A9824 (-LockScreenWidgetsRemove@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhst.c)
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_0 @ 0x1801AB580 (SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_0.c)
 *     ?SubtitleResourceName@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXUhstring@winrt@@@Z @ 0x1801B12E0 (-SubtitleResourceName@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXUhst.c)
 *     ?Invoke@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C6520 (-Invoke@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?RuntimeClassInitialize@CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAJUhstring@winrt@@000@Z @ 0x1801EC440 (-RuntimeClassInitialize@CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAJUhstring@winrt@@000@Z.c)
 * Callees:
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x180120080 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z @ 0x18016B5B0 (-duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z.c)
 */

void **__fastcall winrt::hstring::operator=(void **a1, winrt::impl **a2)
{
  struct winrt::impl::hstring_header *v3; // rax

  v3 = winrt::impl::duplicate_hstring(*a2, (struct winrt::impl::hstring_header *)a2);
  winrt::handle_type<winrt::impl::hstring_traits>::attach(a1, v3);
  return a1;
}
