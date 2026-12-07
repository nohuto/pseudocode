/*
 * XREFs of ?PWSManagerLowLevelMouseHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CAJPEAUHWND__@@@Z
 */

LRESULT __fastcall CPenWorkspaceExperienceManager::PWSManagerLowLevelMouseHook(int code, WPARAM wParam, LPARAM lParam)
{
  HWND v6; // rax
  tagPOINT Point; // [rsp+48h] [rbp+20h] BYREF

  if ( qword_18054AEA0 && *((_BYTE *)qword_18054AEA0 + 616) && (wParam == 517 || wParam == 514) )
  {
    GetCursorPos(&Point);
    v6 = WindowFromPoint(Point);
    if ( v6 )
    {
      CPenWorkspaceExperienceManager::CloseCortanaIfNeeded(v6);
    }
  }
  return CallNextHookEx(hhk, code, wParam, lParam);
}
