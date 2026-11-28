/*
 * XREFs of CDesktopBrowser::BroadcastSettingsChanged$_InitCoro$2 @ 0x180147694
 * Callers:
 *     ?BroadcastSettingsChanged@CDesktopBrowser@@IEAA?AUfire_and_forget@winrt@@XZ @ 0x1801479A4 (-BroadcastSettingsChanged@CDesktopBrowser@@IEAA-AUfire_and_forget@winrt@@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1 @ 0x180147770 (CDesktopBrowser--BroadcastSettingsChanged$_ResumeCoro$1.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopBrowser::BroadcastSettingsChanged__InitCoro_2(_DWORD *a1, char *a2, _BYTE *a3, __int64 a4)
{
  *(_QWORD *)(a2 + 50) = a4;
  *(_QWORD *)a2 = CDesktopBrowser::BroadcastSettingsChanged__ResumeCoro_1;
  *((_DWORD *)a2 + 2) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  a2[49] = 0;
  return CDesktopBrowser::BroadcastSettingsChanged__ResumeCoro_1(a2);
}
