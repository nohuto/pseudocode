/*
 * XREFs of ?s_SortAppletsInSearchResultsRank@CAppletAndTaskEnum@@CAHPEBUSEARCHRESULTAPPLET@1@0_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank(
        const WCHAR *p1,
        const WCHAR *p2,
        LPARAM lParam)
{
  unsigned int v3; // ebx
  const WCHAR *v5; // rdi
  unsigned __int64 v6; // rax
  LPCWSTR *v7; // r15
  int v8; // r14d
  LPCWSTR *v9; // r12
  int v10; // ebp
  unsigned __int64 v11; // rax
  int v12; // edi
  int i; // ebp

  v3 = -1;
  v5 = p1;
  if ( *p1 == 58 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( p1[v6] );
    if ( v6 > 2 )
    {
      v5 = p1 + 2;
    }
  }
  v7 = (LPCWSTR *)&off_1806E2390;
  v8 = -1;
  v9 = (LPCWSTR *)&off_1806E2390;
  v10 = 0;
  do
  {
    if ( v10 >= 45 )
    {
      return 1;
    }
    if ( !lstrcmpiW(v5, *v9) )
    {
      v8 = v10;
    }
    ++v10;
    ++v9;
  }
  while ( v8 < 0 );
  if ( *p2 == 58 )
  {
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( p2[v11] );
    if ( v11 > 2 )
    {
      p2 += 2;
    }
  }
  v12 = -1;
  for ( i = 0; i < 45; ++i )
  {
    if ( !lstrcmpiW(p2, *v7) )
    {
      v12 = i;
    }
    ++v7;
    if ( v12 >= 0 )
    {
      if ( v8 > v12 )
      {
        return 1;
      }
      return v3;
    }
  }
  return v3;
}
