/*
 * XREFs of ?_VerbSupportsSelection@CRegistryVerbsContextMenu@@AEAAHIKW4MULTI_SELECT_MODEL@@W4ACTIVATION_MODEL@@@Z @ 0x18011C9C0
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180098B70 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x1803F1A70 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_VerbSupportsSelection(
        CRegistryVerbsContextMenu *a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5)
{
  __int64 result; // rax

  result = 1LL;
  if ( a3 > 1 && !a5 && a4 != 2 )
    return CRegistryVerbsContextMenu::_AreSelectionCommandsUniform(a1, a2, a3);
  return result;
}
