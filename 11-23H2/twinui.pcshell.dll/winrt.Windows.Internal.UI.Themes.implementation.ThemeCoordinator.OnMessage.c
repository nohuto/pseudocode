/*
 * XREFs of ?OnMessage@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SyncPrimaryBackgroundVisualState@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@AEAAJXZ
 */

__int64 __fastcall winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator::OnMessage(
        winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator *this,
        int a2)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == 26 )
  {
    v2 = winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator::SyncPrimaryBackgroundVisualState(this);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        653LL,
        (__int64)"pcshell\\twinui\\themecoordinator\\lib\\themecoordinator.cpp",
        (const char *)(unsigned int)v2);
    }
  }
  return 0LL;
}
