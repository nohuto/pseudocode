/*
 * XREFs of ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z
 * Callers:
 *     ??$EmptyRecycleBin@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z
 *     ??$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEAE@Z
 *     ??$StorageToastBackupReminderNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKAEAW4LOWDISK_STATE@@AEAJ@Z
 *     ??$StorageToastClicks@KAEAJAEAK@Shell32LoggingTelemetry@@SAX$$QEAKAEAJAEAK@Z
 *     ??$StorageToastClicks@KAEAJH@Shell32LoggingTelemetry@@SAX$$QEAKAEAJ$$QEAH@Z
 *     ??$StorageToastClicks@KHAEAK@Shell32LoggingTelemetry@@SAX$$QEAK$$QEAHAEAK@Z
 *     ??$StorageToastClicks@KHH@Shell32LoggingTelemetry@@SAX$$QEAK$$QEAH1@Z
 *     ??$StorageToastClicks@KJAEAK@Shell32LoggingTelemetry@@SAX$$QEAK$$QEAJAEAK@Z
 *     ??$StorageToastCloudConsentNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKAEAW4LOWDISK_STATE@@AEAJ@Z
 *     ??$TryFileDataObject@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z
 *     ??$WinOldLowStorageNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKAEAW4LOWDISK_STATE@@AEAJ@Z
 *     ??1?$_TlgActivityBase@V?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ
 *     ??1?$_TlgActivityBase@V?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ
 *     ??1?$_TlgActivityBase@V?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ
 *     ??1Completer@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAA@XZ
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z
 *     ?NotifyFailure@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?NotifyFailure@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?NotifyFailure@?$ActivityBase@VShell32Logging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z
 *     ?StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ
 *     ?StartActivity@FormatDialog@Shell32LoggingTelemetry@@QEAAXXZ
 *     ?StartActivity@FormatDiscUdf@Shell32LoggingTelemetry@@QEAAXXZ
 *     ?StartActivity@LowDisk@Shell32LoggingTelemetry@@QEAAXXZ
 *     ?StartActivity@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@LowDisk@Shell32LoggingTelemetry@@QEAAXHHK@Z
 *     ?Stop@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXHJ@Z
 *     ?StopActivity@BurnDisc@Shell32LoggingTelemetry@@MEAAXXZ
 *     ?StopActivity@FormatDialog@Shell32LoggingTelemetry@@MEAAXXZ
 *     ?StopActivity@FormatDiscUdf@Shell32LoggingTelemetry@@MEAAXXZ
 *     ?StopActivity@LowDisk@Shell32LoggingTelemetry@@MEAAXXZ
 *     ?StopActivity@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@MEAAXXZ
 *     ?zInternalStart@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callees:
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<Shell32Logging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // rdx
  void (*v5)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+28h] [rbp-30h]
  __int64 *v8; // [rsp+30h] [rbp-28h] BYREF
  BOOL v9; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0LL;
  if ( InitOnceBeginInitialize(&`Shell32Logging::Instance'::`2'::wrapper, 0, &v9, (LPVOID *)&v8) && v9 )
  {
    v6 = &`Shell32Logging::Instance'::`2'::wrapper;
    v8 = &qword_180826D90;
    qword_180826D90 = (__int64)&HomegroupLogging::`vftable';
    qword_180826DA8 = (__int64)&`Shell32Logging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v6, v4, v5);
  }
  return v8;
}
