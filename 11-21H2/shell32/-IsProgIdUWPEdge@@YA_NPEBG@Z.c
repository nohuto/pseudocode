/*
 * XREFs of ?IsProgIdUWPEdge@@YA_NPEBG@Z @ 0x18026E494
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180011E20 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1802F8B30 (-SetAppAsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEA.c)
 * Callees:
 *     <none>
 */

char __fastcall IsProgIdUWPEdge(LPCWCH lpString1)
{
  wchar_t **v2; // rbx

  v2 = off_180654B90;
  while ( CompareStringOrdinal(lpString1, -1, (LPCWCH)_mm_srli_si128(*(__m128i *)v2, 8).m128i_i64[0], -1, 1) != 2 )
  {
    v2 += 2;
    if ( v2 == off_180654C50 )
      return 0;
  }
  return 1;
}
