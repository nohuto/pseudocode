/*
 * XREFs of ?HandleSizeUpdate@SharedDesktopBackgroundVisualHost@@AEAAXUtagSIZE@@@Z
 * Callers:
 *     ?WndProc@SharedDesktopBackgroundVisualHost@@CA_JQEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$?RUSharedDesktopBackgroundVisualHost@@USize@Foundation@Windows@winrt@@@?$event@U?$TypedEventHandler@UISharedDesktopBackgroundVisualWindowProvider@Themes@UI@Internal@Windows@winrt@@USize@Foundation@56@@Foundation@Windows@winrt@@@winrt@@QEAAXAEBUSharedDesktopBackgroundVisualHost@@AEBUSize@Foundation@Windows@1@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ?Bounds@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostChildWindow@UIXamlExplorerHostChildWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall SharedDesktopBackgroundVisualHost::HandleSizeUpdate(RTL_SRWLOCK *this, struct tagSIZE a2)
{
  LONG cx; // edi
  RTL_SRWLOCK *v4; // rbx
  __int64 *v5; // rbx
  __int128 v6; // [rsp+20h] [rbp-10h] BYREF
  __int64 *v7; // [rsp+50h] [rbp+20h] BYREF
  struct tagSIZE v8; // [rsp+58h] [rbp+28h]
  __int64 v9; // [rsp+60h] [rbp+30h] BYREF

  v8 = a2;
  cx = a2.cx;
  v7 = 0LL;
  v4 = this + 22;
  AcquireSRWLockShared(this + 22);
  winrt::Windows::Foundation::IUnknown::operator=(
    (winrt::Windows::Foundation::IUnknown *)&v7,
    (winrt::Windows::Foundation::IUnknown *)&this[32]);
  if ( v4 )
  {
    ReleaseSRWLockShared(v4);
  }
  v5 = v7;
  if ( v7 )
  {
    *(_QWORD *)&v6 = 0LL;
    *((float *)&v6 + 2) = (float)cx;
    *((float *)&v6 + 3) = (float)v8.cy;
    winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostChildWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindow>::Bounds(
      &v7,
      &v6);
  }
  *(float *)&v9 = (float)cx;
  *((float *)&v9 + 1) = (float)v8.cy;
  winrt::event<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisualWindowProvider,winrt::Windows::Foundation::Size>>::operator()<SharedDesktopBackgroundVisualHost,winrt::Windows::Foundation::Size>(
    this + 13,
    (__int64)this,
    &v9);
  if ( v5 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v7);
  }
}
