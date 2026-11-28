/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0
 * Callers:
 *     PathRelativePathToW @ 0x180005AE0 (PathRelativePathToW.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x18000D4E0 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x18001481C (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180014B54 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     _lambda_50c28b8ca753cd065d7ec9513d8c1a80_::operator() @ 0x180015F20 (_lambda_50c28b8ca753cd065d7ec9513d8c1a80_--operator().c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x180017040 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     _lambda_d69ffc95c5ad1b94c174ab09df953841_::operator() @ 0x18001D520 (_lambda_d69ffc95c5ad1b94c174ab09df953841_--operator().c)
 *     WerpRegisterRestart @ 0x18002B084 (WerpRegisterRestart.c)
 *     WerpRegisterMetadata @ 0x18002B2EC (WerpRegisterMetadata.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x18002C4F8 (-WerpInitPEBStore@@YAJXZ.c)
 *     UrlCanonicalizeW @ 0x180038A40 (UrlCanonicalizeW.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18003B308 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     SHLoadIndirectStringInternal @ 0x18003BA50 (SHLoadIndirectStringInternal.c)
 *     ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x18003E2E4 (-_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180040364 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180040530 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x1800406C0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     PathCchCombineEx @ 0x180040E70 (PathCchCombineEx.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180041210 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     SHExpandEnvironmentStringsW @ 0x1800605A0 (SHExpandEnvironmentStringsW.c)
 *     PathRemoveBlanksW @ 0x180062B50 (PathRemoveBlanksW.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18006A2C4 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x18006A4A4 (-_PrivPathAddBackslashW@@YAJPEAG_K@Z.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x18007DC9C (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x180080844 (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     PathCchAddExtension @ 0x180082FD0 (PathCchAddExtension.c)
 *     PathStripPathW @ 0x180083BB0 (PathStripPathW.c)
 *     PathCchStripPrefix @ 0x180086280 (PathCchStripPrefix.c)
 *     ?SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z @ 0x1800B64D4 (-SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z.c)
 *     PathCchRenameExtension @ 0x1800FE6C0 (PathCchRenameExtension.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800FE7F8 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800FEF14 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800FF038 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlFixupW @ 0x180100210 (UrlFixupW.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1801123AC (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     PathAddExtensionW @ 0x180112540 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x180112670 (PathRenameExtensionW.c)
 *     GetExtensionProgIds @ 0x1801258A0 (GetExtensionProgIds.c)
 *     EnumerateExtensionNames @ 0x180127310 (EnumerateExtensionNames.c)
 *     GetExtensionApplicationUserModelId @ 0x180127560 (GetExtensionApplicationUserModelId.c)
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x180129B1C (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 *     PublisherFromPackageFullName @ 0x18012A920 (PublisherFromPackageFullName.c)
 *     ?GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApplication_NoThrow@Entity@Cache@StateRepository@@0AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@2@Z @ 0x1801326D4 (-GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApp.c)
 *     ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x180132A70 (-GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoTh.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x1801334BC (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 *     ReservedForLocalUse::PackageListEntry::CreatePackageEntry @ 0x180135E90 (ReservedForLocalUse--PackageListEntry--CreatePackageEntry.c)
 *     TelpReadUsersPolicySetting @ 0x18013997C (TelpReadUsersPolicySetting.c)
 *     WerpGetDebugger @ 0x18013A264 (WerpGetDebugger.c)
 *     WerpGetRestartCommandLine @ 0x18013A800 (WerpGetRestartCommandLine.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x18013B38C (WerpRegisterAppLocalDumpSubpath.c)
 *     URLSubstitution_0 @ 0x180165880 (URLSubstitution_0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyW(char *a1, __int64 a2, char *a3)
{
  __int64 v3; // r9
  unsigned int v4; // r11d
  signed __int64 v5; // r8
  unsigned __int16 v6; // ax
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
  {
    v3 = 2147483646 - a2;
    v4 = 0;
    v5 = a3 - a1;
    while ( v3 + a2 )
    {
      v6 = *(_WORD *)&a1[v5];
      if ( !v6 )
      {
        if ( !a2 )
        {
LABEL_6:
          a1 -= 2;
          v4 = -2147024774;
          break;
        }
        break;
      }
      *(_WORD *)a1 = v6;
      a1 += 2;
      if ( !--a2 )
        goto LABEL_6;
    }
    result = v4;
    goto LABEL_9;
  }
  result = 2147942487LL;
  if ( a2 )
LABEL_9:
    *(_WORD *)a1 = 0;
  return result;
}
