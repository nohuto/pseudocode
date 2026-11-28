/*
 * XREFs of LocalFree @ 0x18003FA20
 * Callers:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x1800016D0 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUT.c)
 *     ?GetPathValue@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAIAEAPEBGAEAV?$unique_ptr@$$BY0A@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@@Z @ 0x1800017BC (-GetPathValue@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PAT.c)
 *     GetAcceptLanguagesA @ 0x180005C80 (GetAcceptLanguagesA.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800087B8 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?GetByUserSid@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18000F9F0 (-GetByUserSid@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFl.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18000FEFC (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?GetByUserSid@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x180010774 (-GetByUserSid@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ??1ExtendedPackagedAppContext@@QEAA@XZ @ 0x180010800 (--1ExtendedPackagedAppContext@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18001089C (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800108B4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x180012CE4 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AP.c)
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180012DE4 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x180012F28 (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-Lo.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180015368 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@I0@Z @ 0x180016354 (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABL.c)
 *     AppXGetPackageCapabilities @ 0x1800196B0 (AppXGetPackageCapabilities.c)
 *     BasepCopySecurityInformation @ 0x18001C338 (BasepCopySecurityInformation.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180038BE4 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     SHLoadIndirectStringInternal @ 0x18003BA50 (SHLoadIndirectStringInternal.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x18003C010 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x18003C4E8 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18003CDF4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     SHRegOpenUSKeyW @ 0x18003E440 (SHRegOpenUSKeyW.c)
 *     FindDeviceDriver @ 0x18003E504 (FindDeviceDriver.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x18003E978 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     IsTokenRestricted @ 0x18003F970 (IsTokenRestricted.c)
 *     BaseDllFormatMessage @ 0x18003FC84 (BaseDllFormatMessage.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180040B2C (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchCombineEx @ 0x180040E70 (PathCchCombineEx.c)
 *     K32GetModuleBaseNameA @ 0x180059C40 (K32GetModuleBaseNameA.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x18005B324 (-Reset@ShStrA@@QEAAXXZ.c)
 *     SHRegCloseUSKey @ 0x18006ABF0 (SHRegCloseUSKey.c)
 *     K32GetDeviceDriverBaseNameW @ 0x18006E360 (K32GetDeviceDriverBaseNameW.c)
 *     K32EnumDeviceDrivers @ 0x18006FB30 (K32EnumDeviceDrivers.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18007606C (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180077690 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x1800792E0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     K32GetProcessImageFileNameW @ 0x18007A200 (K32GetProcessImageFileNameW.c)
 *     SHRegCreateUSKeyW @ 0x18007DBF0 (SHRegCreateUSKeyW.c)
 *     K32GetPerformanceInfo @ 0x18007F270 (K32GetPerformanceInfo.c)
 *     DeriveCapabilitySidsFromName @ 0x180086730 (DeriveCapabilitySidsFromName.c)
 *     _ExtractVersionResource16WByHandle @ 0x180086E1C (_ExtractVersionResource16WByHandle.c)
 *     CreateRestrictedToken @ 0x180087A50 (CreateRestrictedToken.c)
 *     GetFileVersionInfoExW @ 0x180088F80 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x1800891D0 (GetFileVersionInfoSizeExW.c)
 *     IsFileOwnedByTrustedInstaller @ 0x18008C0A4 (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x18008C2A4 (IsTIFileDescriptor.c)
 *     GetFileVersionInfoByHandle @ 0x1800AE570 (GetFileVersionInfoByHandle.c)
 *     ??1?$unique_ptr@$$BY0A@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1800F50B0 (--1-$unique_ptr@$$BY0A@GU-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@wil@@@wistd@@QE.c)
 *     LoadVersionResource16 @ 0x1800F5240 (LoadVersionResource16.c)
 *     UnicodeFromAnsi @ 0x1800FCFAC (UnicodeFromAnsi.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800FF490 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x180112B88 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x18011330C (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x180116EA0 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x180116F40 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x180117070 (K32EnumPageFilesW.c)
 *     K32GetModuleFileNameExA @ 0x1801171D0 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1801172D0 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1801174A0 (K32GetMappedFileNameA.c)
 *     ??_GTransientContext@PackageDependency@ARI@@QEAAPEAXI@Z @ 0x18011EF6C (--_GTransientContext@PackageDependency@ARI@@QEAAPEAXI@Z.c)
 *     ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__@@@Z @ 0x18011EF9C (-Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_.c)
 *     ?GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801298C8 (-GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV-$unique_any_.c)
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x180129B1C (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 *     ?GetParentDirPath@PackageLocationInformation@ARI@@SAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180129F4C (-GetParentDirPath@PackageLocationInformation@ARI@@SAJPEBGAEAV-$unique_any_t@V-$unique_storage@U-.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x18012A074 (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0.c)
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x180130814 (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x180130B18 (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-Lo.c)
 *     ?CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z @ 0x180131054 (-CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z.c)
 *     ?GetExternalLocation@PackagedCreateProcess@@CAJAEAVManager_NoThrow@Cache@StateRepository@@_J1AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18013231C (-GetExternalLocation@PackagedCreateProcess@@CAJAEAVManager_NoThrow@Cache@StateRepository@@_J1AEA.c)
 *     ?GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cache@StateRepository@@_JAEAVManager_NoThrow@45@PEAVExtendedPackagedAppContext@@@Z @ 0x180132D98 (-GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cac.c)
 *     ?GetNewFilePathIfPresent@PackagedCreateProcess@@CAJPEBGAEAVManager_NoThrow@Cache@StateRepository@@AEBVPackage_NoThrow@Entity@34@_JW4PackagePathType@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801331C4 (-GetNewFilePathIfPresent@PackagedCreateProcess@@CAJPEBGAEAVManager_NoThrow@Cache@StateRepository.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x1801334BC (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 *     ?SetAppLocation@ExtendedPackagedAppContext@@QEAAJW4PackagePathType@@PEBG@Z @ 0x1801356CC (-SetAppLocation@ExtendedPackagedAppContext@@QEAAJW4PackagePathType@@PEBG@Z.c)
 *     ?SetCategory@ExtendedPackagedAppContext@@QEAAJPEBG@Z @ 0x180135758 (-SetCategory@ExtendedPackagedAppContext@@QEAAJPEBG@Z.c)
 *     ?SetCurrentDirectoryW@ExtendedPackagedAppContext@@QEAAJPEAG@Z @ 0x1801357EC (-SetCurrentDirectoryW@ExtendedPackagedAppContext@@QEAAJPEAG@Z.c)
 *     ?SetExeLocation@ExtendedPackagedAppContext@@QEAAJPEBG@Z @ 0x180135880 (-SetExeLocation@ExtendedPackagedAppContext@@QEAAJPEBG@Z.c)
 *     ?SetFinalPath@ExtendedPackagedAppContext@@QEAAJPEAG@Z @ 0x180135900 (-SetFinalPath@ExtendedPackagedAppContext@@QEAAJPEAG@Z.c)
 *     ?SetPackageFamilyName@ExtendedPackagedAppContext@@QEAAJPEBG@Z @ 0x180135994 (-SetPackageFamilyName@ExtendedPackagedAppContext@@QEAAJPEBG@Z.c)
 *     WTSFreeMemory @ 0x18017F8C0 (WTSFreeMemory.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

HLOCAL __stdcall LocalFree(HLOCAL hMem)
{
  void **v1; // rbx
  int v2; // eax
  void *v4; // rdi
  int v5; // eax

  v1 = (void **)hMem;
  if ( ((unsigned __int8)hMem & 8) != 0 )
  {
    RtlLockHeap(BaseHeap);
    if ( RtlIsValidHandle(&BaseHeapHandleTable, (PRTL_HANDLE_TABLE_ENTRY)v1 - 1) )
    {
      v4 = *v1;
      RtlFreeHandle(&BaseHeapHandleTable, (PRTL_HANDLE_TABLE_ENTRY)v1 - 1);
      if ( !v4 )
      {
        v1 = 0LL;
        goto LABEL_12;
      }
      LOBYTE(v5) = RtlFreeHeap(BaseHeap, 1u, v4);
      if ( v5 )
      {
        v1 = 0LL;
LABEL_12:
        RtlUnlockHeap(BaseHeap);
        return v1;
      }
    }
    RtlSetLastWin32Error(6u);
    goto LABEL_12;
  }
  LOBYTE(v2) = RtlFreeHeap(BaseHeap, 0, hMem);
  if ( v2 )
    return 0LL;
  RtlSetLastWin32Error(6u);
  return v1;
}
