/*
 * XREFs of ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z @ 0x18027D8A0
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x18010CC7E (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SuppressFeaturedApps@@@details@wil@@QEAA_NXZ @ 0x1800BEFA0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SuppressFeaturedApps@@@details@wi.c)
 *     ??$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z @ 0x18026CB20 (--$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z.c)
 *     ?IsProgIdWin32Edge@@YA_NPEBG@Z @ 0x18027EF54 (-IsProgIdWin32Edge@@YA_NPEBG@Z.c)
 *     ?IsWin32EdgeAssociationRecommended@@YA_NPEBG@Z @ 0x18027F4D4 (-IsWin32EdgeAssociationRecommended@@YA_NPEBG@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::GetFeaturedAppStringId(LPCWCH lpString1, LPCWCH a2, int *a3)
{
  int v3; // ebx
  LPCWCH *i; // rdi
  LPCWCH v9; // [rsp+50h] [rbp+8h] BYREF
  LPCWCH v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  v9 = lpString1;
  v3 = 0;
  *a3 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SuppressFeaturedApps>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_SuppressFeaturedApps>::GetImpl'::`2'::impl)
    || IsProgIdWin32Edge(lpString1) && !IsWin32EdgeAssociationRecommended(a2) )
  {
    return 2147500037LL;
  }
  for ( i = (LPCWCH *)&off_1804572A0; CompareStringOrdinal(lpString1, -1, *i, -1, 1) != 2; i += 2 )
  {
    if ( (unsigned int)++v3 >= 5 )
      return 2147500037LL;
  }
  *a3 = *((_DWORD *)&off_1804572A0 + 4 * v3 + 2);
  OpenWithTelemetry::FeaturedAppInfo<unsigned short const * &,unsigned short const * &>((__int64 *)&v10, (__int64 *)&v9);
  return 0LL;
}
