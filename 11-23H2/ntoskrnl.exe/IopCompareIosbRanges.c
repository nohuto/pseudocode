/*
 * XREFs of IopCompareIosbRanges
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IopCompareIosbRanges(_RTL_AVL_TABLE *Table, _QWORD *FirstStruct, _QWORD *SecondStruct)
{
  if ( *SecondStruct <= *FirstStruct )
  {
    return 2 - (unsigned int)(*SecondStruct < *FirstStruct);
  }
  else
  {
    return 0LL;
  }
}
