/*
 * XREFs of ?PWSManagerLowLevelMouseHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z @ 0x1802385A0
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CAJPEAUHWND__@@@Z @ 0x180233D88 (-CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CAJPEAUHWND__@@@Z.c)
 */

LRESULT __fastcall CPenWorkspaceExperienceManager::PWSManagerLowLevelMouseHook(int a1, WPARAM a2, LPARAM a3)
{
  HWND v6; // rax
  tagPOINT Point; // [rsp+48h] [rbp+20h] BYREF

  if ( qword_18054BEB8 && *((_BYTE *)qword_18054BEB8 + 616) && (a2 == 517 || a2 == 514) )
  {
    GetCursorPos(&Point);
    v6 = WindowFromPoint(Point);
    if ( v6 )
      CPenWorkspaceExperienceManager::CloseCortanaIfNeeded(v6);
  }
  return CallNextHookEx(hhk, a1, a2, a3);
}
