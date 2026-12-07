/*
 * XREFs of XamlLauncher::SearchShowRequested$_InitCoro$2
 * Callers:
 *     ?SearchShowRequested@XamlLauncher@@AEAA?AUfire_and_forget@winrt@@UShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@3@@Z
 * Callees:
 *     _XamlLauncher::SearchShowRequested_::_14_::_parameters_::_parameters_
 *     XamlLauncher::SearchShowRequested$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=2
void __fastcall XamlLauncher::SearchShowRequested__InitCoro_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5)
{
  _DWORD *v6; // r10
  _BYTE *v7; // r11

  XamlLauncher::SearchShowRequested_::_14_::_parameters_::_parameters_((_QWORD *)(a2 + 241), a5, a4);
  *(_QWORD *)a2 = XamlLauncher::SearchShowRequested__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *v6 != 0 ? 2 : 65538;
  *v7 = 0;
  *(_BYTE *)(a2 + 240) = 0;
  XamlLauncher::SearchShowRequested__ResumeCoro_1((char *)a2);
}
