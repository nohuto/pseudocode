/*
 * XREFs of ?PrivatePathStripToRoot@@YAHPEAG@Z
 * Callers:
 *     ?_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z
 *     ?Path_ChangeUNCToDrive@@YAJPEAGKG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall PrivatePathStripToRoot(WCHAR *pszPath)
{
  WCHAR *i; // rbx

  for ( i = pszPath; ; pszPath = i )
  {
    if ( PathIsRootW(pszPath) )
    {
      return 1LL;
    }
    if ( !PathRemoveFileSpecW(i) )
    {
      break;
    }
  }
  return 0LL;
}
