/*
 * XREFs of CDesktopBrowser::BroadcastSettingsChanged$_InitCoro$2
 * Callers:
 *     ?BroadcastSettingsChanged@CDesktopBrowser@@IEAA?AUfire_and_forget@winrt@@XZ
 * Callees:
 *     __security_check_cookie
 *     CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDesktopBrowser::BroadcastSettingsChanged__InitCoro_2(_DWORD *a1, __int64 a2, _BYTE *a3, __int64 a4)
{
  *(_QWORD *)(a2 + 50) = a4;
  *(_QWORD *)a2 = CDesktopBrowser::BroadcastSettingsChanged__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 49) = 0;
  CDesktopBrowser::BroadcastSettingsChanged__ResumeCoro_1((_QWORD *)a2);
}
