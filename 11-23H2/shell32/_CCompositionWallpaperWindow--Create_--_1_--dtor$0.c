/*
 * XREFs of _CCompositionWallpaperWindow::Create_::_1_::dtor$0 @ 0x18015E052
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCompositionWallpaperWindow::Create_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<CCompositionWallpaperWindow,wil::err_returncode_policy>::~com_ptr_t<CCompositionWallpaperWindow,wil::err_returncode_policy>((CWallpaperWindow **)(a2 + 72));
}
