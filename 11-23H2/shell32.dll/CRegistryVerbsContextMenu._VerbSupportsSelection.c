/*
 * XREFs of ?_VerbSupportsSelection@CRegistryVerbsContextMenu@@AEAAHIKW4MULTI_SELECT_MODEL@@W4ACTIVATION_MODEL@@@Z
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z
 */

__int64 __fastcall CRegistryVerbsContextMenu::_VerbSupportsSelection(HDSA *a1, int a2, unsigned int a3, int a4, int a5)
{
  __int64 result; // rax

  result = 1LL;
  if ( a3 > 1 && !a5 && a4 != 2 )
  {
    return CRegistryVerbsContextMenu::_AreSelectionCommandsUniform(a1, a2, a3);
  }
  return result;
}
