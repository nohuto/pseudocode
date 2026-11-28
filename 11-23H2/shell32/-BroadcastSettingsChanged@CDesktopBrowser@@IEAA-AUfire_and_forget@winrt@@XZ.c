/*
 * XREFs of ?BroadcastSettingsChanged@CDesktopBrowser@@IEAA?AUfire_and_forget@winrt@@XZ @ 0x1801484B4
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009ED00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     CDesktopBrowser::BroadcastSettingsChanged$_InitCoro$2 @ 0x1801481A4 (CDesktopBrowser--BroadcastSettingsChanged$_InitCoro$2.c)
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
