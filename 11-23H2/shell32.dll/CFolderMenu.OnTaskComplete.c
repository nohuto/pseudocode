/*
 * XREFs of ?OnTaskComplete@CFolderMenu@@UEAAJIK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z
 */

__int64 __fastcall CFolderMenu::OnTaskComplete(HMENU *this, UINT a2, unsigned int a3)
{
  return CFolderMenu::_UpdateBackgroundTaskMenuItem((CFolderMenu *)(this - 5), this[6], a2, a3);
}
