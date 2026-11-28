/*
 * XREFs of FreeIDListArray @ 0x1803864D4
 * Callers:
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x1800983FC (-Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z.c)
 *     ??1CEnumIDListArrayBase@@MEAA@XZ @ 0x1803680F0 (--1CEnumIDListArrayBase@@MEAA@XZ.c)
 *     CloneIDListArray @ 0x18064412C (CloneIDListArray.c)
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
