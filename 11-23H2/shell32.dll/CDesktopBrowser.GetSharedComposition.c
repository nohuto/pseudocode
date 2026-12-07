/*
 * XREFs of ?GetSharedComposition@CDesktopBrowser@@UEAAJAEAV?$shared_ptr@VComposition@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$shared_ptr@V?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ
 *     ?s_GetSharedComposition@CWallpaperRenderer@@SA?AV?$shared_ptr@VComposition@@@std@@XZ
 */

__int64 __fastcall CDesktopBrowser::GetSharedComposition(__int64 a1)
{
  __int64 *SharedComposition; // rax
  _QWORD *v2; // r8
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v5; // [rsp+28h] [rbp-10h]

  if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)(a1 - 72)) )
  {
    return 2147500037LL;
  }
  SharedComposition = CWallpaperRenderer::s_GetSharedComposition(&v4);
  std::shared_ptr<tip::details::test_merged_data<_tip_ApplyFilterTip>>::operator=(v2, SharedComposition);
  if ( v5 )
  {
    std::_Ref_count_base::_Decref(v5);
  }
  return 0LL;
}
