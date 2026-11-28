/*
 * XREFs of _CAnimatedWallpaperWindow::Create_::_1_::dtor$0 @ 0x18015DF2E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAnimatedWallpaperWindow::Create_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<CWallpaperWindow,wil::err_returncode_policy>::~com_ptr_t<CWallpaperWindow,wil::err_returncode_policy>((__int64 *)(a2 + 88));
}
