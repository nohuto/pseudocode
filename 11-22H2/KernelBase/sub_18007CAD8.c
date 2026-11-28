/*
 * XREFs of sub_18007CAD8 @ 0x18007CAD8
 * Callers:
 *     sub_180011C2C @ 0x180011C2C (sub_180011C2C.c)
 *     FindNLSStringEx @ 0x180033910 (FindNLSStringEx.c)
 *     CompareStringEx @ 0x180033D60 (CompareStringEx.c)
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x1800342E0 (lstrcmpiW.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     sub_1800353B0 @ 0x1800353B0 (sub_1800353B0.c)
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 *     sub_1800ACF68 @ 0x1800ACF68 (sub_1800ACF68.c)
 * Callees:
 *     sub_1800358D0 @ 0x1800358D0 (sub_1800358D0.c)
 */

__int64 __fastcall sub_18007CAD8(__int64 a1)
{
  unsigned int v1; // edi
  int v2; // ebx

  v1 = 0;
  if ( !a1 )
    return 1LL;
  v2 = *(_DWORD *)(a1 + 4);
  LOBYTE(v1) = ((*((_DWORD *)sub_1800358D0() + 1) ^ v2) & 0xFFFFFF00) == 0;
  return v1;
}
