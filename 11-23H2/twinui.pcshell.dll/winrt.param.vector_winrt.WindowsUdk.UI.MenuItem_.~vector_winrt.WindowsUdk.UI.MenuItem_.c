/*
 * XREFs of ??1?$vector@UMenuItem@UI@WindowsUdk@winrt@@@param@winrt@@QEAA@XZ
 * Callers:
 *     __lambda_3ef64bf90f44864a6bd4620ac4549ef0_::operator()_winrt::Windows::UI::Internal::Input::ShellGesturesController__::_1_::dtor$1
 *     _CLauncherTipContextMenu::GetMenuItemsAsyncHelper$_ResumeCoro$1_::_1_::dtor$22
 *     CLauncherTipContextMenu::GetMenuItemsAsyncHelper$_ResumeCoro$1
 * Callees:
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

void __fastcall winrt::param::vector<winrt::WindowsUdk::UI::MenuItem>::~vector<winrt::WindowsUdk::UI::MenuItem>(
        winrt::Windows::Foundation::IUnknown *a1)
{
  if ( !*((_BYTE *)a1 + 8) )
  {
    *(_QWORD *)a1 = 0LL;
  }
  if ( *(_QWORD *)a1 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(a1);
  }
}
