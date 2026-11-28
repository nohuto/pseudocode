/*
 * XREFs of ?BroadcastSettingsChanged@CDesktopBrowser@@IEAA?AUfire_and_forget@winrt@@XZ @ 0x1801479A4
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     CDesktopBrowser::BroadcastSettingsChanged$_InitCoro$2 @ 0x180147694 (CDesktopBrowser--BroadcastSettingsChanged$_InitCoro$2.c)
 */

_BYTE *__fastcall CDesktopBrowser::BroadcastSettingsChanged(__int64 a1, _BYTE *a2)
{
  char *v4; // rax
  int v6; // [rsp+78h] [rbp+10h] BYREF

  v4 = (char *)operator new(0x3AuLL);
  v6 = 0;
  CDesktopBrowser::BroadcastSettingsChanged__InitCoro_2(&v6, v4, a2, a1);
  return a2;
}
