/*
 * XREFs of FreeIDListArray
 * Callers:
 *     ??1CEnumIDListArrayBase@@MEAA@XZ
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z
 *     CloneIDListArray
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
