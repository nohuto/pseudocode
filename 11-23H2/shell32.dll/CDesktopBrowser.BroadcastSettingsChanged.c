/*
 * XREFs of ?BroadcastSettingsChanged@CDesktopBrowser@@IEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     CDesktopBrowser::BroadcastSettingsChanged$_InitCoro$2
 */

_BYTE *__fastcall CDesktopBrowser::BroadcastSettingsChanged(__int64 a1, _BYTE *a2)
{
  LPVOID v4; // rax
  int v6; // [rsp+78h] [rbp+10h] BYREF

  v4 = operator new(0x3AuLL);
  v6 = 0;
  CDesktopBrowser::BroadcastSettingsChanged__InitCoro_2(&v6, (__int64)v4, a2, a1);
  return a2;
}
