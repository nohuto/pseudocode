/*
 * XREFs of FreeIDListArray @ 0x180385CB4
 * Callers:
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x180072CC8 (-Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z.c)
 *     ??1CEnumIDListArrayBase@@MEAA@XZ @ 0x1803678F4 (--1CEnumIDListArrayBase@@MEAA@XZ.c)
 *     CloneIDListArray @ 0x1806436E8 (CloneIDListArray.c)
 * Callees:
 *     <none>
 */

void __stdcall FreeIDListArray(LPITEMIDLIST *ppidls, UINT cItems)
{
  LPITEMIDLIST *v3; // rbx
  __int64 v4; // rsi

  if ( cItems )
  {
    v3 = ppidls;
    v4 = cItems;
    do
    {
      CoTaskMemFree(*v3++);
      --v4;
    }
    while ( v4 );
  }
  CoTaskMemFree(ppidls);
}
