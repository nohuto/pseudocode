/*
 * XREFs of IppCompareSortAddressInfoQSortProc
 * Callers:
 *     <none>
 * Callees:
 *     IppCompareSortAddressInfo
 */

__int64 __fastcall IppCompareSortAddressInfoQSortProc(char *a1, char *a2)
{
  int v4; // eax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = IppCompareSortAddressInfo(a1 + 8, a2 + 8, &v6);
  if ( v4 < 0 )
  {
    return 1LL;
  }
  if ( v4 )
  {
    return 0xFFFFFFFFLL;
  }
  return *((_DWORD *)a2 + 1) < *((_DWORD *)a1 + 1) ? 1 : -1;
}
