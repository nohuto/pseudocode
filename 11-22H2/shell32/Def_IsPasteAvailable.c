/*
 * XREFs of Def_IsPasteAvailable @ 0x180024B08
 * Callers:
 *     Def_InitEditCommands @ 0x18002489C (Def_InitEditCommands.c)
 *     ?_AllowCommand@CDefView@@AEAAHI@Z @ 0x180379D4C (-_AllowCommand@CDefView@@AEAAHI@Z.c)
 * Callees:
 *     Def_ArePasteEffectsAvailable @ 0x180024B40 (Def_ArePasteEffectsAvailable.c)
 */

_BOOL8 __fastcall Def_IsPasteAvailable(struct IDropTarget *a1, _DWORD *a2)
{
  *a2 = 0;
  Def_ArePasteEffectsAvailable(a1);
  return (*(_BYTE *)a2 & 3) != 0;
}
