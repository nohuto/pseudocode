/*
 * XREFs of ResolveSortParadigm @ 0x1801434B4
 * Callers:
 *     SortFindString @ 0x180033910 (SortFindString.c)
 *     SortCompareString @ 0x180033D60 (SortCompareString.c)
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x1800342E0 (lstrcmpiW.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     GetSortNode @ 0x1800353B0 (GetSortNode.c)
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 * Callees:
 *     DefaultSortVersion @ 0x1800358D0 (DefaultSortVersion.c)
 */

void __fastcall ResolveSortParadigm(__int64 a1)
{
  int v1; // ebx
  int v3; // edx

  v1 = *(_DWORD *)(a1 + 4);
  if ( v1 )
  {
    if ( v1 != 0x1000000 )
      return;
    v3 = `ResolveSortParadigm'::`2'::icuVersion;
  }
  else
  {
    v3 = `ResolveSortParadigm'::`2'::nlsVersion;
  }
  if ( !v3 )
  {
    v3 = *((_DWORD *)DefaultSortVersion() + 1);
    if ( ((v1 ^ v3) & 0xFF000000) != 0 )
      v3 = v1 != 0 ? 16908288 : 394243;
    if ( *(_DWORD *)(a1 + 4) )
      `ResolveSortParadigm'::`2'::icuVersion = v3;
    else
      `ResolveSortParadigm'::`2'::nlsVersion = v3;
  }
  *(_DWORD *)(a1 + 4) = v3;
  *(_DWORD *)(a1 + 8) = v3;
}
