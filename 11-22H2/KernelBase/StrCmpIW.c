/*
 * XREFs of StrCmpIW @ 0x180077DA0
 * Callers:
 *     ChrCmpIW @ 0x180077D60 (ChrCmpIW.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     sub_1800331B0 @ 0x1800331B0 (sub_1800331B0.c)
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 */

int __stdcall StrCmpIW(PCWSTR psz1, PCWSTR psz2)
{
  int v4; // eax

  if ( (unsigned int)sub_1800331B0() )
    v4 = CompareStringOrdinal(psz1, -1, psz2, -1, 1);
  else
    v4 = CompareStringW(0x400u, 1u, psz1, -1, psz2, -1);
  return v4 - 2;
}
