/*
 * XREFs of ??$MakeAndInitialize@VFacadeWindow@@V1@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotificationService@@AEAPEAUISwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFacadeWindow@@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotificationService@@AEAPEAUISwitchThumbnailDeviceManager@@@Z @ 0x1803DFF44
 * Callers:
 *     ?FacadeWindow_CreateInstance@@YAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationService@@PEAUISwitchThumbnailDeviceManager@@PEAPEAUIFacadeWindow@@@Z @ 0x1803E05DC (-FacadeWindow_CreateInstance@@YAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationServic.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0FacadeWindow@@QEAA@XZ @ 0x1803E0008 (--0FacadeWindow@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x1803E088C (-InternalRelease@-$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@FacadeWindow@@QEAAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationService@@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x1803E0C6C (-RuntimeClassInitialize@FacadeWindow@@QEAAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotifica.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<FacadeWindow,FacadeWindow,IImmersiveLauncher * &,IImmersiveMonitorNotificationService * &,ISwitchThumbnailDeviceManager * &>(
        FacadeWindow **a1,
        struct IImmersiveLauncher **a2,
        struct IImmersiveMonitorNotificationService **a3,
        struct ISwitchThumbnailDeviceManager **a4)
{
  void *v8; // rax
  int v9; // edi
  FacadeWindow *v10; // rax
  struct ISwitchThumbnailDeviceManager *v11; // r9
  struct IImmersiveMonitorNotificationService *v12; // r8
  FacadeWindow *v13; // rbx
  struct IImmersiveLauncher *v14; // rdx
  volatile int *v15; // rdx
  _QWORD v17[5]; // [rsp+20h] [rbp-28h] BYREF
  void *v18; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v8;
  if ( !v8 )
  {
    v9 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v18);
    return (unsigned int)v9;
  }
  v10 = FacadeWindow::FacadeWindow((FacadeWindow *)v8);
  v11 = *a4;
  v12 = *a3;
  v13 = v10;
  v14 = *a2;
  v18 = 0LL;
  v17[0] = v10;
  v9 = FacadeWindow::RuntimeClassInitialize(v10, v14, v12, v11);
  if ( v9 < 0 )
  {
    Microsoft::WRL::ComPtr<FacadeWindow>::InternalRelease(v17);
    goto LABEL_5;
  }
  if ( v13 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((FacadeWindow *)((char *)v13 + 20), v15);
  *a1 = v13;
  Microsoft::WRL::ComPtr<FacadeWindow>::InternalRelease(v17);
  return 0LL;
}
