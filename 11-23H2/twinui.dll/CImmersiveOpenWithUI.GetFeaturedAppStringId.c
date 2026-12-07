/*
 * XREFs of ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z
 * Callees:
 *     ??$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SuppressFeaturedApps@@@details@wil@@QEAA_NXZ
 *     ?IsProgIdWin32Edge@@YA_NPEBG@Z
 *     ?IsWin32EdgeAssociationRecommended@@YA_NPEBG@Z
 */

__int64 __fastcall CImmersiveOpenWithUI::GetFeaturedAppStringId(LPCWCH lpString1, LPCWCH a2, int *a3, int *a4)
{
  int v4; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  LPCWCH *i; // rdi
  LPCWCH v13; // [rsp+50h] [rbp+8h] BYREF
  LPCWCH v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = a2;
  v13 = lpString1;
  v4 = 0;
  *a3 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SuppressFeaturedApps>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_SuppressFeaturedApps>::GetImpl'::`2'::impl,
         (__int64)a2,
         (__int64)a3,
         a4)
    || IsProgIdWin32Edge(lpString1) && !IsWin32EdgeAssociationRecommended(a2, v8, v9, v10) )
  {
    return 2147500037LL;
  }
  for ( i = (LPCWCH *)&off_1804562A0; CompareStringOrdinal(lpString1, -1, *i, -1, 1) != 2; i += 2 )
  {
    if ( (unsigned int)++v4 >= 5 )
    {
      return 2147500037LL;
    }
  }
  *a3 = *((_DWORD *)&off_1804562A0 + 4 * v4 + 2);
  OpenWithTelemetry::FeaturedAppInfo<unsigned short const * &,unsigned short const * &>(
    (__int64 *)&v14,
    (__int64 *)&v13);
  return 0LL;
}
