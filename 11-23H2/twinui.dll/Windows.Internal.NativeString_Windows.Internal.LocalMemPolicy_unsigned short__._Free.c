/*
 * XREFs of ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 * Callers:
 *     ??$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@Z
 *     ??$_InitializeHelper@V_lambda_f4fd2d72ce92a84e59df66f4c628c6bd_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_f4fd2d72ce92a84e59df66f4c628c6bd_@@@Z
 *     ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ
 *     ??1AppInfo@@AEAA@XZ
 *     ??1DevicesUI@@UEAA@XZ
 *     ??1DeviceUninstaller@@UEAA@XZ
 *     ??1MiracastConnection@@UEAA@XZ
 *     ??1MiracastDeviceChallenge@@UEAA@XZ
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ
 *     ?_InitFromHWND@AppInfo@@AEAAJXZ
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ
 *     ?_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z
 *     ?_ProjectPopulateUI@DevicesUI@@AEAAJXZ
 *     ?_ProjectUpdateErrorString@DevicesUI@@AEAAXXZ
 *     ?_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY__@@@Z
 *     ?_SetTitleAndLinks@DeviceHierarchy@@AEAAXH_N@Z
 *     ?_ShouldInitiateRePairForTappedProjectDevice@DevicesUI@@AEAA_NPEBG@Z
 *     ?CopyTo@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z
 *     ?GetDeviceContainerIDFromInterfaceID@@YAJPEBGPEAPEAG@Z
 *     ?GetDeviceInstanceIDFromInterfaceID@@YAJPEBGPEAPEAG@Z
 *     ?GetMiracastDeviceInterfaceIDFromDisplayName@@YAJPEBGPEAPEAG@Z
 *     ?GetTargetDeviceIDs@MiracastConnection@@UEAAJPEAPEAG0@Z
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ
 *     ?InitializeProcessInformation@CSyncSettingsProvider@@AEAAJK@Z
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z
 *     ?IsStartScreenFilterEnabled@@YA_NXZ
 *     ?LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z
 *     ?RegisterBackgroundExecution@MsaWindowManagerImpl@@UEAAJXZ
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z
 *     ?RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z
 *     ?RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact@345@PEAUIContactsListManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z
 *     ?RuntimeClassInitialize@MiracastConnection@@QEAAJPEAUIUnknown@@PEBG@Z
 *     ?SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z
 *     ?SetProjectionDeviceStatusForTrackedConnection@DevicesUI@@AEAAJ_N0I@Z
 *     ?StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z
 *     ?TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@PEAPEAVMiracastConnection@@@Z
 *     _lambda_700097f5babab61679a571f07398d633_::operator()
 *     GetAvailableDisplayInformationFromAdapterInfoList
 * Callees:
 *     <none>
 */

HLOCAL __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(
        HSTRING_HEADER *a1)
{
  PVOID Reserved1; // rcx
  HLOCAL result; // rax

  Reserved1 = a1->Reserved.Reserved1;
  if ( Reserved1 )
  {
    result = LocalFree(Reserved1);
    a1->Reserved.Reserved1 = 0LL;
  }
  *(_QWORD *)&a1->Reserved.Reserved2[8] = 0LL;
  *(_QWORD *)&a1->Reserved.Reserved2[16] = 0LL;
  return result;
}
