/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::AppBackupListener::OnTileRemoved$_InitCoro$2
 * Callers:
 *     ?OnTileRemoved@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@UTileCollection@StartScreen@UI@WindowsUdk@6@UTileRemovedEventArgs@9UI@WindowsUdk@6@@Z
 * Callees:
 *     _winrt::Windows::Internal::Shell::implementation::AppBackupListener::OnTileRemoved_::_5_::_parameters_::_parameters_
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::OnTileRemoved$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::OnTileRemoved__InitCoro_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 *a5,
        __int64 a6)
{
  _DWORD *v7; // r10
  _BYTE *v8; // r11

  winrt::Windows::Internal::Shell::implementation::AppBackupListener::OnTileRemoved_::_5_::_parameters_::_parameters_(
    (_QWORD *)(a2 + 118),
    a6,
    a4,
    a5);
  *(_QWORD *)a2 = winrt::Windows::Internal::Shell::implementation::AppBackupListener::OnTileRemoved__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *v7 != 0 ? 2 : 65538;
  *v8 = 0;
  *(_BYTE *)(a2 + 117) = 0;
  winrt::Windows::Internal::Shell::implementation::AppBackupListener::OnTileRemoved__ResumeCoro_1((char *)a2);
}
