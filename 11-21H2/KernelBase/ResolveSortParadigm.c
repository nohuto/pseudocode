/*
 * XREFs of ResolveSortParadigm @ 0x1801107E4
 * Callers:
 *     lstrcmpW @ 0x18004A8C0 (lstrcmpW.c)
 *     FindNLSString @ 0x18004AD90 (FindNLSString.c)
 *     lstrcmpiW @ 0x18004B1B0 (lstrcmpiW.c)
 *     SortFindString @ 0x18004B440 (SortFindString.c)
 *     CompareStringA @ 0x18004B810 (CompareStringA.c)
 *     SortCompareString @ 0x18004C530 (SortCompareString.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     CompareStringW @ 0x18004CB70 (CompareStringW.c)
 *     LCMapStringEx @ 0x18004CF00 (LCMapStringEx.c)
 * Callees:
 *     DefaultSortVersion @ 0x18004DA00 (DefaultSortVersion.c)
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
