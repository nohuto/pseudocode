/*
 * XREFs of WINRT_IMPL_GetProcessHeap
 * Callers:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBGI@Z
 *     ??1LockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAA@XZ
 *     ?close@?$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z
 *     _dynamic_atexit_destructor_for__eduPackageFamilyName__
 *     _dynamic_initializer_for__eduPackageFamilyName__
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall WINRT_IMPL_GetProcessHeap()
{
  return GetProcessHeap();
}
