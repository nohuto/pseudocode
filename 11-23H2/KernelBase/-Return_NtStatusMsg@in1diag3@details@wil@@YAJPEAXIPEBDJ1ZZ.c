/*
 * XREFs of ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014B514
 * Callers:
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18000E068 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180016F00 (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x180016FCC (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x1800186A0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180019D10 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x18001A870 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     _lambda_ba8b278239e150f1d86ac26bb7e22abe_::operator() @ 0x18001B054 (_lambda_ba8b278239e150f1d86ac26bb7e22abe_--operator().c)
 *     _lambda_1d8b777f6897795446ff3d46d09c7de9_::operator() @ 0x18001C160 (_lambda_1d8b777f6897795446ff3d46d09c7de9_--operator().c)
 *     ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z @ 0x18001CBCC (-AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z.c)
 *     ?GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x18006EFE0 (-GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z.c)
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18006F374 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     _lambda_249ae37a57a1a04e00f2a500d7b4cc1d_::operator() @ 0x18006F924 (_lambda_249ae37a57a1a04e00f2a500d7b4cc1d_--operator().c)
 *     ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18007C2D8 (-GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800805C4 (-GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     _lambda_f32924705be097298cea1f8ce6720b38_::operator() @ 0x180080770 (_lambda_f32924705be097298cea1f8ce6720b38_--operator().c)
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800824B8 (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?Unsubscribe@StateChangeNotification@@QEAAJXZ @ 0x180089A38 (-Unsubscribe@StateChangeNotification@@QEAAJXZ.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x1800A7270 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     _lambda_83ab296d8a48535627923c3d7469d917_::operator() @ 0x1800A764C (_lambda_83ab296d8a48535627923c3d7469d917_--operator().c)
 *     ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z @ 0x1800AB2B0 (-CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z.c)
 *     _lambda_8f2f2148f6814b2db7b3fbde8ed275de_::operator() @ 0x180149E20 (_lambda_8f2f2148f6814b2db7b3fbde8ed275de_--operator().c)
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x18014B090 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 *     ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x18014C63C (-GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z.c)
 *     ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18014C794 (-GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 * Callees:
 *     ??$ReportFailure_NtStatusMsg@$00@details@wil@@YAJPEAXIPEBD110J1PEAD@Z @ 0x18014AEC4 (--$ReportFailure_NtStatusMsg@$00@details@wil@@YAJPEAXIPEBD110J1PEAD@Z.c)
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
