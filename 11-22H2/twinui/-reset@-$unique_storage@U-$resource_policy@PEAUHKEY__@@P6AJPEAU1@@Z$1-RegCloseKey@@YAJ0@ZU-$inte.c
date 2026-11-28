/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180163D50
 * Callers:
 *     ?DoesCachedProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAA_NXZ @ 0x18003B76C (-DoesCachedProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEA.c)
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ @ 0x1800BDAB4 (-IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ.c)
 *     ?MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ @ 0x1800CFE80 (-MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ.c)
 *     SetUserChoice__lambda_415cb12ead7aeb52c024b418900cf059___ @ 0x1800D2B20 (SetUserChoice__lambda_415cb12ead7aeb52c024b418900cf059___.c)
 *     SetUserChoiceAndHash__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a___ @ 0x1800D2CB4 (SetUserChoiceAndHash__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a___.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1801DEE34 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1.c)
 *     ?Initialize@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x1801DFD10 (-Initialize@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@.c)
 *     ?Initialize@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1801DFE04 (-Initialize@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QEAAJPEAU.c)
 *     ?TryCheckAndOpenRestrictionKey@@YAJPEAUHKEY__@@W4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG3PEAPEAU1@@Z @ 0x180303FD4 (-TryCheckAndOpenRestrictionKey@@YAJPEAUHKEY__@@W4NamespaceRestrictionKeyArea@@W4NamespaceRestric.c)
 *     ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x180304118 (-TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z @ 0x1803042E4 (-TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 *     ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z @ 0x180333770 (-GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        HKEY *a1,
        HKEY a2)
{
  HKEY v4; // rsi
  DWORD LastError; // ebx

  v4 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    RegCloseKey(v4);
    SetLastError(LastError);
  }
  *a1 = a2;
}
