/*
 * XREFs of ?Search@?$CDSA_Base@UMENU_COMMAND_MATCH@@@@QEBAHPEBUMENU_COMMAND_MATCH@@HP6AH00_J@Z1I@Z @ 0x1803F1014
 * Callers:
 *     ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z @ 0x1803F12F8 (-_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     ?CompareTypes@CMenuMatchCommand@@SAHPEBUMENU_COMMAND_MATCH@@0_J@Z @ 0x1803F0CA4 (-CompareTypes@CMenuMatchCommand@@SAHPEBUMENU_COMMAND_MATCH@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<MENU_COMMAND_MATCH>::Search(HDSA *a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  int v5; // edi
  int v6; // esi
  const WCHAR *ItemPtr; // rax
  int v8; // eax
  int v9; // edi
  const WCHAR *v10; // rax

  v2 = 0;
  if ( *a1 && (v5 = 0, v6 = *(_DWORD *)*a1 - 1, v6 >= 0) )
  {
    do
    {
      v2 = (v6 + v5) / 2;
      ItemPtr = (const WCHAR *)DSA_GetItemPtr(*a1, v2);
      v8 = CMenuMatchCommand::CompareTypes(a2, ItemPtr);
      if ( v8 >= 0 )
      {
        if ( v8 <= 0 )
        {
          if ( (int)v2 > 0 )
          {
            do
            {
              v9 = v2 - 1;
              v10 = (const WCHAR *)DSA_GetItemPtr(*a1, v2 - 1);
              if ( CMenuMatchCommand::CompareTypes(a2, v10) )
                break;
              --v2;
            }
            while ( v9 > 0 );
          }
          return v2;
        }
        v5 = v2 + 1;
      }
      else
      {
        v6 = v2 - 1;
      }
    }
    while ( v5 <= v6 );
    if ( v8 <= 0 )
      return v2;
  }
  else
  {
    return v2;
  }
  return (unsigned int)v5;
}
