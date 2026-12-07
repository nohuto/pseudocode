/*
 * XREFs of ?IsHandlerAvailable@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     DCA_IsItemPresent
 */

_BOOL8 __fastcall CDefFolderMenu::IsHandlerAvailable(HDSA *this, struct _GUID *a2)
{
  return (unsigned int)DCA_IsItemPresent(this[16], a2) == 0;
}
