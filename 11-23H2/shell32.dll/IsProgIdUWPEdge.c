/*
 * XREFs of ?IsProgIdUWPEdge@@YA_NPEBG@Z
 * Callers:
 *     ?IsProgIdValidForFallback@@YA_NPEBG@Z
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z
 * Callees:
 *     <none>
 */

char __fastcall IsProgIdUWPEdge(LPCWCH lpString1)
{
  wchar_t **v2; // rbx

  v2 = off_180708850;
  while ( CompareStringOrdinal(lpString1, -1, (LPCWCH)_mm_srli_si128(*(__m128i *)v2, 8).m128i_i64[0], -1, 1) != 2 )
  {
    v2 += 2;
    if ( v2 == off_180708910 )
    {
      return 0;
    }
  }
  return 1;
}
