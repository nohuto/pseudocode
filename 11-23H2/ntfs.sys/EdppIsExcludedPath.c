/*
 * XREFs of EdppIsExcludedPath
 * Callers:
 *     EfspFileRequiresEncryption
 * Callees:
 *     EdppPathMatchesSpec
 */

char __fastcall EdppIsExcludedPath(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !dword_1C00ACDC8 )
  {
    return 0;
  }
  while ( EdppPathMatchesSpec(a1, qword_1C00ACDC0 + 16LL * v1) != 1 )
  {
    if ( ++v1 >= dword_1C00ACDC8 )
    {
      return 0;
    }
  }
  return 1;
}
