/*
 * XREFs of ??1?$com_ptr_t@VCCompositionWallpaperWindow@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ?Create@CCompositionWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUICompositionWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAV1@@Z
 *     _CCompositionWallpaperWindow::Create_::_1_::dtor$0
 * Callees:
 *     ?Release@CWallpaperWindow@@UEAAKXZ
 */

__int64 __fastcall wil::com_ptr_t<CCompositionWallpaperWindow,wil::err_returncode_policy>::~com_ptr_t<CCompositionWallpaperWindow,wil::err_returncode_policy>(
        CWallpaperWindow **a1)
{
  CWallpaperWindow *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CWallpaperWindow::Release(v1);
  }
  return result;
}
