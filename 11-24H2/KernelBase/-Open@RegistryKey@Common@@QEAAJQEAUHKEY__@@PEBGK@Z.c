/*
 * XREFs of ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800867C0
 * Callers:
 *     GetExtensionApplicationUserModelId @ 0x180043A20 (GetExtensionApplicationUserModelId.c)
 *     EnumerateExtensionNames @ 0x1800440D0 (EnumerateExtensionNames.c)
 *     GetExtensionProperty @ 0x180044900 (GetExtensionProperty.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18004DE70 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007A820 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x180086068 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18009D6E0 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18011B818 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     IsTempProfilePBReminderSet @ 0x18014922C (IsTempProfilePBReminderSet.c)
 *     LogInboxPackagePreRegisterInfoFromRegistry @ 0x180149488 (LogInboxPackagePreRegisterInfoFromRegistry.c)
 *     RemoveExtensionProgIds @ 0x18014DAD0 (RemoveExtensionProgIds.c)
 *     AppXLookupPerMachineValue @ 0x180152B08 (AppXLookupPerMachineValue.c)
 *     ?AppxAllUserStoreIsInboxPackage@@YAJPEBG_NPEA_N@Z @ 0x180154E60 (-AppxAllUserStoreIsInboxPackage@@YAJPEBG_NPEA_N@Z.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180155BF8 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18004A6F0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 */

LSTATUS __fastcall Common::RegistryKey::Open(HKEY *this, HKEY hKey, PCWSTR SourceString, unsigned int a4)
{
  HKEY v6; // rcx
  LSTATUS result; // eax

  v6 = *this;
  if ( (unsigned __int64)v6 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v6);
  *this = 0LL;
  result = RegOpenKeyExInternalW(hKey, SourceString, 0, a4, (PHANDLE)this, 0LL);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
