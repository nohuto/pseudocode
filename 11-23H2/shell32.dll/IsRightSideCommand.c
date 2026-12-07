/*
 * XREFs of ?IsRightSideCommand@@YAHAEBU_GUID@@@Z
 * Callers:
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z
 *     ?_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellItemArray@@PEAI3@Z
 *     ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z
 *     ?_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall IsRightSideCommand(struct _GUID *a1)
{
  _QWORD **v1; // r10
  struct _GUID *v2; // r11
  unsigned int v3; // r8d
  int v4; // r9d
  __int64 v5; // r10

  v1 = (_QWORD **)&off_18070B6B0;
  v2 = a1;
  while ( !IsEqualGUID(*v1, v2) )
  {
    v1 = (_QWORD **)(v5 + 8);
    if ( v4 != -1 )
    {
      return v3;
    }
  }
  return 1;
}
