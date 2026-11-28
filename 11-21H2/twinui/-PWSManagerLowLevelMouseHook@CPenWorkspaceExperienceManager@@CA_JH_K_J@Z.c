/*
 * XREFs of ?PWSManagerLowLevelMouseHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z @ 0x1802228E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CAJPEAUHWND__@@@Z @ 0x18021E0D0 (-CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CAJPEAUHWND__@@@Z.c)
 */

LRESULT __fastcall CPenWorkspaceExperienceManager::PWSManagerLowLevelMouseHook(int a1, WPARAM a2, LPARAM a3)
{
  HWND v6; // rax
  tagPOINT Point; // [rsp+48h] [rbp+20h] BYREF

  if ( qword_18054FF18 && *((_BYTE *)qword_18054FF18 + 616) && (a2 == 517 || a2 == 514) )
  {
    GetCursorPos(&Point);
    v6 = WindowFromPoint(Point);
    if ( v6 )
      CPenWorkspaceExperienceManager::CloseCortanaIfNeeded(v6);
  }
  return CallNextHookEx(hhk, a1, a2, a3);
}
