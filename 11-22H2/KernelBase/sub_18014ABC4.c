/*
 * XREFs of sub_18014ABC4 @ 0x18014ABC4
 * Callers:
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

void __fastcall sub_18014ABC4(__int64 a1)
{
  int v1; // ebx
  int v3; // edx

  v1 = *(_DWORD *)(a1 + 4);
  if ( v1 )
  {
    if ( v1 != 0x1000000 )
      return;
    v3 = dword_180384FF0;
  }
  else
  {
    v3 = dword_180385008;
  }
  if ( !v3 )
  {
    v3 = *((_DWORD *)sub_1800358D0() + 1);
    if ( ((v1 ^ v3) & 0xFF000000) != 0 )
      v3 = v1 != 0 ? 16908288 : 394243;
    if ( *(_DWORD *)(a1 + 4) )
      dword_180384FF0 = v3;
    else
      dword_180385008 = v3;
  }
  *(_DWORD *)(a1 + 4) = v3;
  *(_DWORD *)(a1 + 8) = v3;
}
