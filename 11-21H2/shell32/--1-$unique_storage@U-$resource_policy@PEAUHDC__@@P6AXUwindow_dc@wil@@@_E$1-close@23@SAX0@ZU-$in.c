/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUwindow_dc@wil@@@_E$1?close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1805FCE18
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUwindow_dc@wil@@@_E$1?close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1805FCE0C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AXUwindow_dc@wil@@@_E$1-clos.c)
 *     ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H@Z @ 0x1805FD890 (-SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H.c)
 * Callees:
 *     ?close@window_dc@wil@@SAXU12@@Z @ 0x1805FE250 (-close@window_dc@wil@@SAXU12@@Z.c)
 */

__int64 __fastcall __1__unique_storage_U__resource_policy_PEAUHDC____P6AXUwindow_dc_wil____E_1_close_23_SAX0_ZU__integral_constant__K_0A__wistd__U23_PEAU1__0A___T_details_wil___details_wil__IEAA_XZ(
        __int128 *a1)
{
  __int64 result; // rax
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_QWORD *)a1 )
  {
    v2 = *a1;
    return wil::window_dc::close(&v2);
  }
  return result;
}
