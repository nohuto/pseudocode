/*
 * XREFs of _CSwitchThumbnailFactory::CreateDesktopThumbnailFromVisual_::_1_::dtor$0 @ 0x1801E8691
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchThumbnailFactory::CreateDesktopThumbnailFromVisual_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)(a2 + 120));
}
