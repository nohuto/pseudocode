/*
 * XREFs of ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x180179734
 * Callers:
 *     ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z @ 0x180179C70 (-_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z @ 0x1802E2E30 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@.c)
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x18031B228 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800656A8 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 */

__int64 __fastcall SHProcessMessagesUntilEvent(HWND a1, void *a2, unsigned int a3)
{
  DWORD v4; // [rsp+20h] [rbp-18h]
  void *v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  return SHProcessMessagesUntilEventsEx(a1, &v5, a2 != 0LL, a3, v4, 0);
}
