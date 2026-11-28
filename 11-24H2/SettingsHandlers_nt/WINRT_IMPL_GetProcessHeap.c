/*
 * XREFs of WINRT_IMPL_GetProcessHeap @ 0x18005ED6E
 * Callers:
 *     _dynamic_initializer_for__eduPackageFamilyName__ @ 0x180010EA0 (_dynamic_initializer_for__eduPackageFamilyName__.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x180038968 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ??0hstring@winrt@@QEAA@PEBGI@Z @ 0x18003B8BC (--0hstring@winrt@@QEAA@PEBGI@Z.c)
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18003B9FC (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z @ 0x18003C730 (-create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z.c)
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z @ 0x180042014 (-precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z.c)
 *     ??1LockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAA@XZ @ 0x18005253C (--1LockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056E80 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?close@?$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801DB280 (-close@-$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__ @ 0x1802D22C0 (_SystemSettings--Personalization--LockScreenWidgetsSingleton--GetInstance_--_2_--_dynamic_atexit.c)
 *     _dynamic_atexit_destructor_for__eduPackageFamilyName__ @ 0x1802D9F50 (_dynamic_atexit_destructor_for__eduPackageFamilyName__.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall WINRT_IMPL_GetProcessHeap()
{
  return GetProcessHeap();
}
