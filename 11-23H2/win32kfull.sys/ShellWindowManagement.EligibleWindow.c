/*
 * XREFs of ?EligibleWindow@ShellWindowManagement@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?_GetWindowTrackInfoAsync@@YA_JPEAUtagWND@@@Z
 *     ?InternalBuildHwndList@@YAPEAUtagBWL@@PEAU1@PEAUtagWND@@I@Z
 *     BuildHwndList
 * Callees:
 *     ?BehaviorEnabled@ShellWindowManagement@@YA_NPEBUtagDESKTOP@@K@Z
 *     _anonymous_namespace_::EligibleWindow
 */

char __fastcall ShellWindowManagement::EligibleWindow(ShellWindowManagement **this, const struct tagWND *a2)
{
  struct tagWND *v2; // r9
  char v3; // bl

  if ( !ShellWindowManagement::BehaviorEnabled(this[3], (const struct tagDESKTOP *)0x1FF) )
  {
    return 0;
  }
  v3 = 1;
  if ( !anonymous_namespace_::EligibleWindow(v2, 1) )
  {
    return 0;
  }
  return v3;
}
