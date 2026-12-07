/*
 * XREFs of ?SetExplicitDismissEnabled@SearchAppDesktopExperienceView@@AEAAXE@Z
 * Callers:
 *     ?ControlGained@SearchAppDesktopExperienceView@@UEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@W4ShellExperiencePositionerType@3456@PEAUIInspectable@@@Z
 *     ?DismissCortanaApp@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?OnViewEventQueued@SearchAppDesktopExperienceView@@AEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ?CreateSearchAltTabProxyWindow@SearchAppDesktopExperienceView@@AEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z
 */

void __fastcall SearchAppDesktopExperienceView::SetExplicitDismissEnabled(
        SearchAppDesktopExperienceView *this,
        char a2)
{
  HWND *v3; // rdi

  *((_BYTE *)this + 140) = a2;
  v3 = (HWND *)((char *)this + 224);
  if ( a2 )
  {
    if ( !*v3 )
    {
      SearchAppDesktopExperienceView::CreateSearchAltTabProxyWindow((HWND *)this);
      if ( *v3 )
      {
        ShowWindow(*v3, 4);
      }
    }
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
      (HWND *)this + 28,
      0LL);
    wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
      (HWND *)this + 29,
      0LL);
  }
}
