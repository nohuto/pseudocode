/*
 * XREFs of ?s_SortAppletsInSearchResultsRank@CControlPanelCategoryModuleInner@@CAHPEBUSEARCHRESULTAPPLET@1@0_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank(
        _WORD *p1,
        char *p2,
        LPARAM lParam)
{
  const WCHAR *v3; // rdi
  unsigned int v4; // ebx
  const WCHAR *v5; // rsi
  unsigned __int64 v6; // rax
  LPCWSTR *v7; // r15
  int v8; // r14d
  LPCWSTR *v9; // r12
  int v10; // ebp
  unsigned __int64 v11; // rax
  int v12; // edi
  int i; // ebp

  v3 = p1 + 4;
  v4 = -1;
  v5 = (const WCHAR *)(p2 + 8);
  if ( p1[4] == 58 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( v3[v6] );
    if ( v6 > 2 )
    {
      v3 = p1 + 6;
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
    if ( !lstrcmpiW(v3, *v9) )
    {
      v8 = v10;
    }
    ++v10;
    ++v9;
  }
  while ( v8 < 0 );
  if ( *v5 == 58 )
  {
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( v5[v11] );
    if ( v11 > 2 )
    {
      v5 += 2;
    }
  }
  v12 = -1;
  for ( i = 0; i < 45; ++i )
  {
    if ( !lstrcmpiW(v5, *v7) )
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
      return v4;
    }
  }
  return v4;
}
