/*
 * XREFs of IsMinwinVersion @ 0x18008E468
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
 *     MakeSortHashNode @ 0x18008E354 (MakeSortHashNode.c)
 * Callees:
 *     DefaultSortVersion @ 0x18004DA00 (DefaultSortVersion.c)
 */

__int64 __fastcall IsMinwinVersion(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // ecx

  v1 = 0;
  if ( a1 )
    v2 = *(_DWORD *)(a1 + 4);
  else
    v2 = *((_DWORD *)DefaultSortVersion() + 1);
  LOBYTE(v1) = (v2 & 0xFFFFFF00) == 256;
  return v1;
}
