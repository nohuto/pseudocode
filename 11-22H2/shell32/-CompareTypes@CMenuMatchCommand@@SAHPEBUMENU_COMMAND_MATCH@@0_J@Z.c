/*
 * XREFs of ?CompareTypes@CMenuMatchCommand@@SAHPEBUMENU_COMMAND_MATCH@@0_J@Z @ 0x1803F14C4
 * Callers:
 *     ?Search@?$CDSA_Base@UMENU_COMMAND_MATCH@@@@QEBAHPEBUMENU_COMMAND_MATCH@@HP6AH00_J@Z1I@Z @ 0x1803F1834 (-Search@-$CDSA_Base@UMENU_COMMAND_MATCH@@@@QEBAHPEBUMENU_COMMAND_MATCH@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall CMenuMatchCommand::CompareTypes(LPCWSTR pszStr1, LPCWSTR pszStr2)
{
  return StrCmpICW(pszStr1, pszStr2);
}
