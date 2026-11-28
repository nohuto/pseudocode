/*
 * XREFs of ??$ActivateInstance@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801712F8
 * Callers:
 *     ?AttemptStoreDownloadedPackageRepair@@YAJPEBG@Z @ 0x180171330 (-AttemptStoreDownloadedPackageRepair@@YAJPEBG@Z.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x1801716D8 (-AttemptStoreRepairAsync@@YAJXZ.c)
 *     ?InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802355E4 (-InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$ActivateInstance@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@1@@Z @ 0x18017124C (--$ActivateInstance@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager>(
           a1,
           a2);
}
