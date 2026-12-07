/*
 * XREFs of CountFiles
 * Callers:
 *     ?_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z
 *     ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     PathIsWild
 */

__int64 __fastcall CountFiles(WCHAR *a1)
{
  WCHAR *v1; // rbx
  unsigned int v2; // edi
  __int64 v3; // rax

  v1 = a1;
  v2 = 0;
  if ( *a1 )
  {
    while ( !(unsigned int)PathIsWild(v1) )
    {
      v3 = -1LL;
      do
      {
        ++v3;
      }
      while ( v1[v3] );
      ++v2;
      v1 += v3 + 1;
      if ( !*v1 )
      {
        return v2;
      }
    }
    return (unsigned int)-1;
  }
  return v2;
}
