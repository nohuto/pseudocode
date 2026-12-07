/*
 * XREFs of ??$MakeAndInitialize@VFacadeWindow@@V1@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotificationService@@AEAPEAUISwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFacadeWindow@@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotificationService@@AEAPEAUISwitchThumbnailDeviceManager@@@Z
 * Callers:
 *     ?FacadeWindow_CreateInstance@@YAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationService@@PEAUISwitchThumbnailDeviceManager@@PEAPEAUIFacadeWindow@@@Z
 * Callees:
 *     ??0FacadeWindow@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@FacadeWindow@@QEAAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationService@@PEAUISwitchThumbnailDeviceManager@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<FacadeWindow,FacadeWindow,IImmersiveLauncher * &,IImmersiveMonitorNotificationService * &,ISwitchThumbnailDeviceManager * &>(
        volatile int **a1,
        struct IImmersiveLauncher **a2,
        struct IImmersiveMonitorNotificationService **a3,
        struct ISwitchThumbnailDeviceManager **a4)
{
  FacadeWindow *v8; // rax
  int v9; // edi
  volatile int *v10; // rax
  struct ISwitchThumbnailDeviceManager *v11; // r9
  struct IImmersiveMonitorNotificationService *v12; // r8
  volatile int *v13; // rbx
  struct IImmersiveLauncher *v14; // rdx
  volatile int *v15; // rdx
  volatile int *v17[5]; // [rsp+20h] [rbp-28h] BYREF
  FacadeWindow *v18; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (FacadeWindow *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v8;
  if ( !v8 )
  {
    v9 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v18);
    return (unsigned int)v9;
  }
  v10 = (volatile int *)FacadeWindow::FacadeWindow(v8);
  v11 = *a4;
  v12 = *a3;
  v13 = v10;
  v14 = *a2;
  v18 = 0LL;
  v17[0] = v10;
  v9 = FacadeWindow::RuntimeClassInitialize((FacadeWindow *)v10, v14, v12, v11);
  if ( v9 < 0 )
  {
    Microsoft::WRL::ComPtr<FacadeWindow>::InternalRelease(v17);
    goto LABEL_5;
  }
  if ( v13 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v13 + 5), v15);
  }
  *a1 = v13;
  Microsoft::WRL::ComPtr<FacadeWindow>::InternalRelease(v17);
  return 0LL;
}
