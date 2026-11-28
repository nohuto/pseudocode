/*
 * XREFs of _LockScreenWidgetPackageHelperBase::IsFileSystemSupported_::_1_::dtor$2 @ 0x1802BF31C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall LockScreenWidgetPackageHelperBase::IsFileSystemSupported_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)(a2 + 72));
}
