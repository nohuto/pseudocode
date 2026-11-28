/*
 * XREFs of GetPackageStatus @ 0x18000BE90
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800087B8 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     GetEffectivePackageStatusForUser @ 0x18000A340 (GetEffectivePackageStatusForUser.c)
 *     ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z @ 0x18002D70C (-IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z.c)
 *     GetEffectivePackageStatusForUserSid @ 0x1800B66C0 (GetEffectivePackageStatusForUserSid.c)
 *     ?CheckIfExtensionExistsForUser@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JPEAXAEA_N@Z @ 0x1801211B8 (-CheckIfExtensionExistsForUser@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JPEAXAEA_N@Z.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x18012CCD0 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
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
