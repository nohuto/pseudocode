/*
 * XREFs of DCA_IsItemPresent
 * Callers:
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z
 *     ?IsHandlerAvailable@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z
 *     ?SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z
 * Callees:
 *     DSA_GetItemPtr
 */

__int64 __fastcall DCA_IsItemPresent(HDSA hdsa, _QWORD *a2)
{
  int v2; // ebx
  _QWORD *ItemPtr; // rcx
  __int64 v7; // rax

  v2 = 0;
  if ( *(int *)hdsa <= 0 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    ItemPtr = DSA_GetItemPtr(hdsa, v2);
    v7 = *a2 - *ItemPtr;
    if ( !v7 )
    {
      v7 = a2[1] - ItemPtr[1];
    }
    if ( !v7 )
    {
      break;
    }
    if ( ++v2 >= *(_DWORD *)hdsa )
    {
      return 0LL;
    }
  }
  return 1LL;
}
