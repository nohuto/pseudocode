/*
 * XREFs of ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z
 * Callers:
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z
 *     ?_VerbSupportsSelection@CRegistryVerbsContextMenu@@AEAAHIKW4MULTI_SELECT_MODEL@@W4ACTIVATION_MODEL@@@Z
 * Callees:
 *     ?_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z
 *     ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z
 *     DSA_Create
 *     DSA_Destroy
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegistryVerbsContextMenu::_AreSelectionCommandsUniform(HDSA *this, int i, unsigned int a3)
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
    if ( (int)CRegistryVerbsContextMenu::_AddFirstItemToCommandArray(this, i, &v10) >= 0 )
    {
      for ( j = 1; j < a3; ++j )
      {
        if ( (unsigned int)CRegistryVerbsContextMenu::_CompareItemToCommandArray(this, i, j, &v10) )
        {
          v6 = 0;
          break;
        }
      }
    }
    v7 = v10;
  }
  if ( v7 )
  {
    DSA_Destroy(v7);
  }
  return v6;
}
