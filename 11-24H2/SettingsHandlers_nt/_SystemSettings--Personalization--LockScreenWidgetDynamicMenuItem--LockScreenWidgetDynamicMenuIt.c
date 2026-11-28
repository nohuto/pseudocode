/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::LockScreenWidgetDynamicMenuItem_::_1_::dtor$3 @ 0x1802BFCC2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::LockScreenWidgetDynamicMenuItem_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)(*(_QWORD *)(a2 + 48) + 256LL));
}
