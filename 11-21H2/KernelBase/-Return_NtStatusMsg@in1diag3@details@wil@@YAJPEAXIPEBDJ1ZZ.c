/*
 * XREFs of ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18011A694
 * Callers:
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180001008 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180005420 (-GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     _lambda_f8862f0c9d6435cbe625f1362a47aa25_::operator() @ 0x1800055B8 (_lambda_f8862f0c9d6435cbe625f1362a47aa25_--operator().c)
 *     _lambda_21830a45cc5774aa24d89d58af96d88b_::operator() @ 0x180009C20 (_lambda_21830a45cc5774aa24d89d58af96d88b_--operator().c)
 *     ?GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x180009FC0 (-GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z.c)
 *     ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18000A0D8 (-GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18000A2B0 (-GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x18000B574 (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     _lambda_d6966e8120efd0735825259ec0420f29_::operator() @ 0x18000B950 (_lambda_d6966e8120efd0735825259ec0420f29_--operator().c)
 *     ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z @ 0x18000BE50 (-AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z.c)
 *     _lambda_e82c1e76ea5fabff537ce3160d71ccc1_::operator() @ 0x18000C4F4 (_lambda_e82c1e76ea5fabff537ce3160d71ccc1_--operator().c)
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x18000C8D4 (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18000EB7C (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x18000ED70 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18000F6DC (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x180018FF0 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?Unsubscribe@StateChangeNotification@@QEAAJXZ @ 0x180083D78 (-Unsubscribe@StateChangeNotification@@QEAAJXZ.c)
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180084DB0 (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     _lambda_a700360d7b22b2e7dc2d78cf1c042e20_::operator() @ 0x180117DC0 (_lambda_a700360d7b22b2e7dc2d78cf1c042e20_--operator().c)
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x180119EC8 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 *     ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z @ 0x18011ACA8 (-CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z.c)
 *     _lambda_c2f014ce92898795618bb67a782d9920_::operator() @ 0x18011C0F8 (_lambda_c2f014ce92898795618bb67a782d9920_--operator().c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x18011C920 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x18011CBBC (-GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z.c)
 * Callees:
 *     ??$ReportFailure_NtStatusMsg@$00@details@wil@@YAJPEAXIPEBD110J1PEAD@Z @ 0x180119AB4 (--$ReportFailure_NtStatusMsg@$00@details@wil@@YAJPEAXIPEBD110J1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Return_NtStatusMsg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        unsigned __int64 a5,
        const char *a6,
        ...)
{
  int v7; // [rsp+20h] [rbp-38h]
  wil::details *v8; // [rsp+30h] [rbp-28h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  LODWORD(v8) = (_DWORD)a4;
  return wil::details::ReportFailure_NtStatusMsg<1>(
           (__int64)this,
           (unsigned int)a2,
           a3,
           (__int64)a4,
           v7,
           retaddr,
           v8,
           a5,
           (char *)&a6);
}
