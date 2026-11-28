/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E2EC0
 * Callers:
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x18001F42C (-_SetPositioningValues@CProperTreeHost@@AEAAJXZ.c)
 *     _CWallpaperWindow::_CaptureWindow_::_1_::dtor$1 @ 0x18015E7A9 (_CWallpaperWindow--_CaptureWindow_--_1_--dtor$1.c)
 *     _CDesktopBrowser::_WndProcBS_::_1_::dtor$1 @ 0x1801857F0 (_CDesktopBrowser--_WndProcBS_--_1_--dtor$1.c)
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x18053170C (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 *     _CSaveControlsModuleInner::_CreateControls_::_1_::dtor$0 @ 0x180531C4C (_CSaveControlsModuleInner--_CreateControls_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>(
        HDC *a1)
{
  HDC v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return DeleteDC(v1);
  return result;
}
