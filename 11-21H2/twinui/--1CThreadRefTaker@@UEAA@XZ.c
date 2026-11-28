/*
 * XREFs of ??1CThreadRefTaker@@UEAA@XZ @ 0x180122B10
 * Callers:
 *     ??1CActionExecutionBroker@@UEAA@XZ @ 0x180122A98 (--1CActionExecutionBroker@@UEAA@XZ.c)
 *     ??_GCThreadRefTaker@@UEAAPEAXI@Z @ 0x180122F40 (--_GCThreadRefTaker@@UEAAPEAXI@Z.c)
 *     ??1CMainWindowHandler@@UEAA@XZ @ 0x180124B54 (--1CMainWindowHandler@@UEAA@XZ.c)
 *     ??1CHostedFlow@@UEAA@XZ @ 0x180126314 (--1CHostedFlow@@UEAA@XZ.c)
 *     ??1CHostedFlyoutHandler@@UEAA@XZ @ 0x180126390 (--1CHostedFlyoutHandler@@UEAA@XZ.c)
 *     ??1CProtocolActivatedEventArgs@@EEAA@XZ @ 0x1801287BC (--1CProtocolActivatedEventArgs@@EEAA@XZ.c)
 *     ??1CSTARequiringThreadRefTaker@@UEAA@XZ @ 0x18013661C (--1CSTARequiringThreadRefTaker@@UEAA@XZ.c)
 *     ??_ECActivationErrorPopupHost@@UEAAPEAXI@Z @ 0x180136A20 (--_ECActivationErrorPopupHost@@UEAAPEAXI@Z.c)
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x18014A934 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 *     ??1CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAA@XZ @ 0x180158644 (--1CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAA@XZ.c)
 *     ??_ECAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAAPEAXI@Z @ 0x1801596A0 (--_ECAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAAPEAXI@Z.c)
 *     ??1CDeviceActivatedEventArgs@@EEAA@XZ @ 0x1801642E0 (--1CDeviceActivatedEventArgs@@EEAA@XZ.c)
 *     ??1CContactMessageActivatedEventArgs@@UEAA@XZ @ 0x1801D5910 (--1CContactMessageActivatedEventArgs@@UEAA@XZ.c)
 *     ??1CContactMapActivatedEventArgs@@UEAA@XZ @ 0x1801D5978 (--1CContactMapActivatedEventArgs@@UEAA@XZ.c)
 *     ??1ProxyModalWindow@Internal@ShellExperienceHelpers@@UEAA@XZ @ 0x1802B4984 (--1ProxyModalWindow@Internal@ShellExperienceHelpers@@UEAA@XZ.c)
 *     ??1?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@MEAA@XZ @ 0x180302334 (--1-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$ITypedEventHandle.c)
 *     ??1CFileUpdateResult@@UEAA@XZ @ 0x18031116C (--1CFileUpdateResult@@UEAA@XZ.c)
 *     ??1?$AsyncOperationStub@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VCUpdateFilesAsyncVectorViewResult@@@?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@EEAA@XZ @ 0x180332300 (--1-$AsyncOperationStub@U-$IAsyncOperation@PEAU-$IVectorView@PEAVUpdateFilesResult@Pickers@Stora.c)
 *     ??1CFilePicker@@UEAA@XZ @ 0x1803325F8 (--1CFilePicker@@UEAA@XZ.c)
 *     ??1CUpdateFilesResult@@UEAA@XZ @ 0x180332744 (--1CUpdateFilesResult@@UEAA@XZ.c)
 *     ??1CUpdateFilesResultArray@@UEAA@XZ @ 0x180332784 (--1CUpdateFilesResultArray@@UEAA@XZ.c)
 *     ??1CSplashScreenEvents@@EEAA@XZ @ 0x1803C464C (--1CSplashScreenEvents@@EEAA@XZ.c)
 *     ??1CSplashScreenUIController@@UEAA@XZ @ 0x1803C593C (--1CSplashScreenUIController@@UEAA@XZ.c)
 *     ??1CSplashScreenTimer@@EEAA@XZ @ 0x1803C6E54 (--1CSplashScreenTimer@@EEAA@XZ.c)
 *     ??1CStorageLibraryUI@@UEAA@XZ @ 0x1803D1B64 (--1CStorageLibraryUI@@UEAA@XZ.c)
 *     ??1CProximityShareOperation@@UEAA@XZ @ 0x1804345B0 (--1CProximityShareOperation@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CThreadRefTaker::~CThreadRefTaker(CThreadRefTaker *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
}
