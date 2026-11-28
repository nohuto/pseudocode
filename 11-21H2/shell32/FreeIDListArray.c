/*
 * XREFs of FreeIDListArray @ 0x180246528
 * Callers:
 *     CloneIDListArray @ 0x1800D6D1C (CloneIDListArray.c)
 *     ??1CEnumIDListArrayBase@@MEAA@XZ @ 0x180220690 (--1CEnumIDListArrayBase@@MEAA@XZ.c)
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
