/*
 * XREFs of Def_IsPasteAvailable
 * Callers:
 *     ?_AllowCommand@CDefView@@AEAAHI@Z
 *     Def_InitEditCommands
 * Callees:
 *     Def_ArePasteEffectsAvailable
 */

_BOOL8 __fastcall Def_IsPasteAvailable(struct IDropTarget *a1, _DWORD *a2, struct IUnknown *a3)
{
  *a2 = 0;
  Def_ArePasteEffectsAvailable(a1, 7, a3, a2);
  return (*(_BYTE *)a2 & 3) != 0;
}
