/*
 * XREFs of ?IsHandlerAvailable@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x1802BCD50
 * Callers:
 *     <none>
 * Callees:
 *     DCA_IsItemPresent @ 0x18006BF14 (DCA_IsItemPresent.c)
 */

_BOOL8 __fastcall CDefFolderMenu::IsHandlerAvailable(HDSA *this, struct _GUID *a2)
{
  return (unsigned int)DCA_IsItemPresent(this[16], a2) == 0;
}
