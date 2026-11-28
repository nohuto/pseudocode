/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUwindow_dc@wil@@@_E$1?close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801DADFE
 * Callers:
 *     ?_CaptureWindow@CWallpaperWindow@@IEAAJPEAUIAnimatedWallpaper@@@Z @ 0x18015EA98 (-_CaptureWindow@CWallpaperWindow@@IEAAJPEAUIAnimatedWallpaper@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUwindow_dc@wil@@@_E$1?close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180614BF8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AXUwindow_dc@wil@@@_E$1-clos.c)
 *     ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H@Z @ 0x1806AF89C (-SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H.c)
 * Callees:
 *     <none>
 */

int __fastcall __1__unique_storage_U__resource_policy_PEAUHDC____P6AXUwindow_dc_wil____E_1_close_23_SAX0_ZU__integral_constant__K_0A__wistd__U23_PEAU1__0A___T_details_wil___details_wil__IEAA_XZ(
        __m128i *a1)
{
  int result; // eax

  if ( a1->m128i_i64[0] )
    return ReleaseDC((HWND)_mm_srli_si128(*a1, 8).m128i_i64[0], (HDC)a1->m128i_i64[0]);
  return result;
}
