/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1_::_1_::dtor$25 @ 0x1802C3036
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056E80 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList__ResumeCoro_1_::_1_::dtor_25(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 344) = *(_QWORD *)(a2 + 88) + 416LL;
  winrt::handle_type<winrt::impl::hstring_traits>::close(*(void ***)(a2 + 344));
}
