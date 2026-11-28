/*
 * XREFs of GetSortVersionDllTableEntry @ 0x18008E7E4
 * Callers:
 *     MakeSortHashNode @ 0x18008E354 (MakeSortHashNode.c)
 *     EnsureSortVersionDllTableEntry @ 0x18008E728 (EnsureSortVersionDllTableEntry.c)
 *     DestroySortingGlobals @ 0x1801105C0 (DestroySortingGlobals.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall GetSortVersionDllTableEntry(__int64 a1)
{
  int v1; // r8d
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
