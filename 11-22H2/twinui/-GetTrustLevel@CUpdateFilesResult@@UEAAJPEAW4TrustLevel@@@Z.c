/*
 * XREFs of ?GetTrustLevel@CUpdateFilesResult@@UEAAJPEAW4TrustLevel@@@Z @ 0x180093C40
 * Callers:
 *     ?GetTrustLevel@CShellExperienceDispatcher@@WKA@EAAJPEAW4TrustLevel@@@Z @ 0x1800D7C80 (-GetTrustLevel@CShellExperienceDispatcher@@WKA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CShellExperienceDispatcher@@WKI@EAAJPEAW4TrustLevel@@@Z @ 0x1800D7CA0 (-GetTrustLevel@CShellExperienceDispatcher@@WKI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CShellExperienceDispatcher@@WLI@EAAJPEAW4TrustLevel@@@Z @ 0x1800D7CC0 (-GetTrustLevel@CShellExperienceDispatcher@@WLI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CShellExperienceViewStateChangedEventArgs@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x1800D7CE0 (-GetTrustLevel@CShellExperienceViewStateChangedEventArgs@@WDA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WJI@EAAJPEAW4TrustLevel@@@Z @ 0x1800DE650 (-GetTrustLevel@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WJI@EAAJPEAW.c)
 *     ?GetTrustLevel@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x1800E1510 (-GetTrustLevel@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJPEAW4TrustLev.c)
 *     ?GetTrustLevel@CShellExperienceManagerFactory@@WHI@EAAJPEAW4TrustLevel@@@Z @ 0x1800E5EA0 (-GetTrustLevel@CShellExperienceManagerFactory@@WHI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CHostExperienceManager@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x1800E6180 (-GetTrustLevel@CHostExperienceManager@@WCA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CDevicePickerExperienceManager@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x1800E63C0 (-GetTrustLevel@CDevicePickerExperienceManager@@WBI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CPenWorkspaceExperienceManager@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x1800E6CD0 (-GetTrustLevel@CPenWorkspaceExperienceManager@@WCI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CPenWorkspaceExperienceManager@@WEI@EAAJPEAW4TrustLevel@@@Z @ 0x1800E6CF0 (-GetTrustLevel@CPenWorkspaceExperienceManager@@WEI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CSoftLandingExperienceManager@@WEA@EAAJPEAW4TrustLevel@@@Z @ 0x1800E7720 (-GetTrustLevel@CSoftLandingExperienceManager@@WEA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CCachedFileUpdateManager@@W7EAAJPEAW4TrustLevel@@@Z @ 0x1800EF730 (-GetTrustLevel@CCachedFileUpdateManager@@W7EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CCachedFileUpdateManager@@WBEA@EAAJPEAW4TrustLevel@@@Z @ 0x1800EF750 (-GetTrustLevel@CCachedFileUpdateManager@@WBEA@EAAJPEAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUpdateFilesResult::GetTrustLevel(CUpdateFilesResult *this, enum TrustLevel *a2)
{
  *a2 = FullTrust;
  return 0LL;
}
