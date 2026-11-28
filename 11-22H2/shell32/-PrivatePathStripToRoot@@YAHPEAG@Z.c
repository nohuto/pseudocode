/*
 * XREFs of ?PrivatePathStripToRoot@@YAHPEAG@Z @ 0x1805DC54C
 * Callers:
 *     ?Path_ChangeUNCToDrive@@YAJPEAGKG@Z @ 0x1805DC490 (-Path_ChangeUNCToDrive@@YAJPEAGKG@Z.c)
 *     ?_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z @ 0x1805DCBB0 (-_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PrivatePathStripToRoot(WCHAR *pszPath)
{
  WCHAR *i; // rbx

  for ( i = pszPath; ; pszPath = i )
  {
    if ( PathIsRootW(pszPath) )
      return 1LL;
    if ( !PathRemoveFileSpecW(i) )
      break;
  }
  return 0LL;
}
