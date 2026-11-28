/*
 * XREFs of ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18001C090
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18000AF7C (-Initialize@Globals@ARI@@SAJXZ.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x180018BAC (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     GetPackageFullNameFromToken @ 0x1800193C0 (GetPackageFullNameFromToken.c)
 *     GetApplicationUserModelId @ 0x1800194A0 (GetApplicationUserModelId.c)
 *     GetPackageFullName @ 0x18001A6B0 (GetPackageFullName.c)
 *     GetPackageFamilyNameFromToken @ 0x18001B3F0 (GetPackageFamilyNameFromToken.c)
 *     GetPackageFamilyName @ 0x18001BBD0 (GetPackageFamilyName.c)
 *     GetApplicationUserModelIdFromToken @ 0x18001BC80 (GetApplicationUserModelIdFromToken.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18001BD40 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18001BD90 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001A5F8 (-Free@ARI@@YAXPEAX@Z.c)
 */

__int64 __fastcall ARI::ProcessToken::AutoSysAppId::Close(ARI **this, void *a2)
{
  ARI *v3; // rcx

  v3 = *this;
  if ( v3 )
  {
    ARI::Free(v3, a2);
    *this = 0LL;
    this[1] = 0LL;
  }
  return 0LL;
}
