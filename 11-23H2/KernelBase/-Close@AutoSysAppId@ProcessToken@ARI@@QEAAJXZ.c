/*
 * XREFs of ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18001E6D8
 * Callers:
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x180008F64 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     GetApplicationUserModelId @ 0x18001B290 (GetApplicationUserModelId.c)
 *     GetPackageFullName @ 0x18001B4C0 (GetPackageFullName.c)
 *     GetApplicationUserModelIdFromToken @ 0x18001D470 (GetApplicationUserModelIdFromToken.c)
 *     GetPackageFamilyNameFromToken @ 0x18001D890 (GetPackageFamilyNameFromToken.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18001D978 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     GetPackageFamilyName @ 0x18001DA10 (GetPackageFamilyName.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18001E688 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18006E370 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     GetPackageFullNameFromToken @ 0x180081270 (GetPackageFullNameFromToken.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001D5E8 (-Free@ARI@@YAXPEAX@Z.c)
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
