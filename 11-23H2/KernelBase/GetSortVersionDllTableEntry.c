/*
 * XREFs of GetSortVersionDllTableEntry @ 0x1800118A0
 * Callers:
 *     MakeSortHashNode @ 0x180011694 (MakeSortHashNode.c)
 *     EnsureSortVersionDllTableEntry @ 0x1800117F8 (EnsureSortVersionDllTableEntry.c)
 *     DestroySortingGlobals @ 0x180143298 (DestroySortingGlobals.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall GetSortVersionDllTableEntry(__int64 a1)
{
  int v1; // edx
  _QWORD *i; // r9

  v1 = 0;
  for ( i = g_pSortVersionDlls; ; ++i )
  {
    if ( !*i )
      return 0LL;
    if ( ((*(_DWORD *)(a1 + 4) ^ *(_DWORD *)*i) & 0xFFFFFF00) == 0 )
      break;
    if ( ++v1 >= 10 )
      return 0LL;
  }
  return (_DWORD *)*i;
}
