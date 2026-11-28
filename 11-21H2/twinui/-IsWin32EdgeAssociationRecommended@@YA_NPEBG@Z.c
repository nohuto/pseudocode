/*
 * XREFs of ?IsWin32EdgeAssociationRecommended@@YA_NPEBG@Z @ 0x180267A7C
 * Callers:
 *     ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z @ 0x180265F48 (-GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IsWin32EdgeAssociationRecommended(LPCWCH lpString1)
{
  wchar_t **v2; // rbx

  v2 = off_18047E380;
  while ( CompareStringOrdinal(lpString1, -1, (LPCWCH)*v2, -1, 1) != 2 )
  {
    if ( ++v2 == &off_18047E3B8 )
      return 0;
  }
  return 1;
}
