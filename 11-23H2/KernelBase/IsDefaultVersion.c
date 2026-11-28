/*
 * XREFs of IsDefaultVersion @ 0x18007C9C8
 * Callers:
 *     CreateSortVersionDllTableEntry @ 0x180011C2C (CreateSortVersionDllTableEntry.c)
 *     SortFindString @ 0x180033910 (SortFindString.c)
 *     SortCompareString @ 0x180033D60 (SortCompareString.c)
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x1800342E0 (lstrcmpiW.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     GetSortNode @ 0x1800353B0 (GetSortNode.c)
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 *     SortGetToken @ 0x1800ACE58 (SortGetToken.c)
 * Callees:
 *     DefaultSortVersion @ 0x1800358D0 (DefaultSortVersion.c)
 */

__int64 __fastcall IsDefaultVersion(__int64 a1)
{
  unsigned int v1; // edi
  int v2; // ebx

  v1 = 0;
  if ( !a1 )
    return 1LL;
  v2 = *(_DWORD *)(a1 + 4);
  LOBYTE(v1) = ((*((_DWORD *)DefaultSortVersion() + 1) ^ v2) & 0xFFFFFF00) == 0;
  return v1;
}
