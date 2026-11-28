/*
 * XREFs of ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x1803F1A70
 * Callers:
 *     ?_VerbSupportsSelection@CRegistryVerbsContextMenu@@AEAAHIKW4MULTI_SELECT_MODEL@@W4ACTIVATION_MODEL@@@Z @ 0x18011C9C0 (-_VerbSupportsSelection@CRegistryVerbsContextMenu@@AEAAHIKW4MULTI_SELECT_MODEL@@W4ACTIVATION_MOD.c)
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1803F2BE0 (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     DSA_Create @ 0x18009B75C (DSA_Create.c)
 *     DSA_Destroy @ 0x18009D894 (DSA_Destroy.c)
 *     ?_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z @ 0x1803F18F4 (-_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z.c)
 *     ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z @ 0x1803F1B18 (-_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegistryVerbsContextMenu::_AreSelectionCommandsUniform(
        CRegistryVerbsContextMenu *this,
        unsigned int i,
        unsigned int a3)
{
  unsigned int v6; // ebx
  struct _DSA *v7; // rax
  unsigned int j; // edi
  HDSA v10; // [rsp+58h] [rbp+20h] BYREF

  v6 = 1;
  v7 = DSA_Create(1040, 4);
  v10 = v7;
  if ( v7 )
  {
    if ( (int)CRegistryVerbsContextMenu::_AddFirstItemToCommandArray((HDSA *)this, i, &v10) >= 0 )
    {
      for ( j = 1; j < a3; ++j )
      {
        if ( (unsigned int)CRegistryVerbsContextMenu::_CompareItemToCommandArray(
                             this,
                             i,
                             j,
                             (struct CMenuMatchCommand *)&v10) )
        {
          v6 = 0;
          break;
        }
      }
    }
    v7 = v10;
  }
  if ( v7 )
    DSA_Destroy(v7);
  return v6;
}
