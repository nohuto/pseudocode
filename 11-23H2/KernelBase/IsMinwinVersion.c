/*
 * XREFs of IsMinwinVersion @ 0x180011774
 * Callers:
 *     MakeSortHashNode @ 0x180011694 (MakeSortHashNode.c)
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

__int64 __fastcall IsMinwinVersion(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v3; // ecx

  v2 = 0;
  if ( a1 )
    v3 = *(_DWORD *)(a1 + 4);
  else
    v3 = *(_DWORD *)(DefaultSortVersion(0LL, a2) + 4);
  LOBYTE(v2) = (v3 & 0xFFFFFF00) == 256;
  return v2;
}
