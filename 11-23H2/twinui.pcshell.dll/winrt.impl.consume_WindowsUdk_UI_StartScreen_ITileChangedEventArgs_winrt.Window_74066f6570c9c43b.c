/*
 * XREFs of ?ChangeKinds@?$consume_WindowsUdk_UI_StartScreen_ITileChangedEventArgs@UITileChangedEventArgs@StartScreen@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::OnTileChanged$_ResumeCoro$1
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall winrt::impl::consume_WindowsUdk_UI_StartScreen_ITileChangedEventArgs<winrt::WindowsUdk::UI::StartScreen::ITileChangedEventArgs>::ChangeKinds(
        __int64 *a1)
{
  __int64 v1; // rcx
  signed int v2; // eax
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v4 = 0;
  v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 48LL))(v1, &v4);
  if ( v2 < 0 )
  {
    winrt::throw_hresult(v2);
  }
  return v4;
}
