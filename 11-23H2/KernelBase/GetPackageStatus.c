/*
 * XREFs of GetPackageStatus @ 0x18001C300
 * Callers:
 *     ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z @ 0x180007C80 (-IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800080C4 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     GetEffectivePackageStatusForUser @ 0x18001C0F0 (GetEffectivePackageStatusForUser.c)
 *     GetEffectivePackageStatusForUserSid @ 0x180080A60 (GetEffectivePackageStatusForUserSid.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800A9E64 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     ?CheckIfExtensionExistsForUser@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JPEAXAEA_N@Z @ 0x180151290 (-CheckIfExtensionExistsForUser@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JPEAXAEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPackageStatus(ARI::Internal *a1, const unsigned __int16 *a2, unsigned int *a3)
{
  if ( a1 && *(_WORD *)a1 && a2 )
    return ARI::Internal::GetStatus(a1, a2, a3);
  else
    return 87LL;
}
