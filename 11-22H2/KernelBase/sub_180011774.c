/*
 * XREFs of sub_180011774 @ 0x180011774
 * Callers:
 *     sub_180011694 @ 0x180011694 (sub_180011694.c)
 *     FindNLSStringEx @ 0x180033910 (FindNLSStringEx.c)
 *     CompareStringEx @ 0x180033D60 (CompareStringEx.c)
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x1800342E0 (lstrcmpiW.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     sub_1800353B0 @ 0x1800353B0 (sub_1800353B0.c)
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 * Callees:
 *     sub_1800358D0 @ 0x1800358D0 (sub_1800358D0.c)
 */

__int64 __fastcall sub_180011774(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v3; // ecx

  v2 = 0;
  if ( a1 )
    v3 = *(_DWORD *)(a1 + 4);
  else
    v3 = *(_DWORD *)(sub_1800358D0(0LL, a2) + 4);
  LOBYTE(v2) = (v3 & 0xFFFFFF00) == 256;
  return v2;
}
