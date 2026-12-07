/*
 * XREFs of ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z
 * Callees:
 *     ?_MapName@@YAXPEAXPEAGH@Z
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     DragQueryFileAorW
 */

__int64 __fastcall CreateMoveCopyList(HDROP hMem, HDSA hdsa, struct _ITEMIDLIST_ABSOLUTE ***a3)
{
  unsigned int FileAorW; // edi
  struct _ITEMIDLIST_ABSOLUTE **v7; // rax
  int v8; // ebx
  __int64 v9; // r15
  __int64 v10; // r8
  struct _ITEMIDLIST_ABSOLUTE *v12; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-248h] BYREF

  *a3 = 0LL;
  FileAorW = 0;
  if ( hMem )
  {
    FileAorW = DragQueryFileAorW(hMem, -1, 0LL, 0, 0, 0);
    v7 = (struct _ITEMIDLIST_ABSOLUTE **)LocalAlloc(0x40u, 8LL * (int)FileAorW);
    *a3 = v7;
    if ( v7 )
    {
      v8 = FileAorW - 1;
      if ( (int)(FileAorW - 1) >= 0 )
      {
        v9 = v8;
        do
        {
          DragQueryFileAorW(hMem, v8, (CHAR *)v13, 0x104u, 0, 0);
          _MapName(hdsa, (char *)v13);
          SHSimpleIDListFromFindDataAndFlags(v13, 0LL, v10, (LPITEMIDLIST *)&v12);
          --v8;
          (*a3)[v9--] = v12;
        }
        while ( v8 >= 0 );
      }
    }
  }
  return FileAorW;
}
