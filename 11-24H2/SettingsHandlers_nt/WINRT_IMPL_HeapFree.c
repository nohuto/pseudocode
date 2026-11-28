/*
 * XREFs of WINRT_IMPL_HeapFree @ 0x18005ED92
 * Callers:
 *     ??1LockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAA@XZ @ 0x18005253C (--1LockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056E80 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?close@?$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801DB280 (-close@-$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__ @ 0x1802D22C0 (_SystemSettings--Personalization--LockScreenWidgetsSingleton--GetInstance_--_2_--_dynamic_atexit.c)
 *     _dynamic_atexit_destructor_for__eduPackageFamilyName__ @ 0x1802D9F50 (_dynamic_atexit_destructor_for__eduPackageFamilyName__.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall WINRT_IMPL_HeapFree(HANDLE hHeap, DWORD dwFlags, LPVOID lpMem)
{
  return HeapFree(hHeap, dwFlags, lpMem);
}
