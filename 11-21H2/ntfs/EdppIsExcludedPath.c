/*
 * XREFs of EdppIsExcludedPath @ 0x1C029A834
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C02985F8 (EfspFileRequiresEncryption.c)
 * Callees:
 *     EdppPathMatchesSpec @ 0x1C029AA28 (EdppPathMatchesSpec.c)
 */

char __fastcall EdppIsExcludedPath(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !dword_1C00A8D88 )
    return 0;
  while ( (unsigned __int8)EdppPathMatchesSpec(a1, qword_1C00A8D80 + 16LL * v1) != 1 )
  {
    if ( ++v1 >= dword_1C00A8D88 )
      return 0;
  }
  return 1;
}
