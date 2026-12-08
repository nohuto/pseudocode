/*
 * XREFs of ?RuntimeClassInitialize@FacadeWindow@@QEAAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationService@@PEAUISwitchThumbnailDeviceManager@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VFacadeWindow@@V1@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotificationService@@AEAPEAUISwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFacadeWindow@@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotificationService@@AEAPEAUISwitchThumbnailDeviceManager@@@Z
 * Callees:
 *     ??4?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveLauncher@@@Z
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     memset_0
 */

__int64 __fastcall FacadeWindow::RuntimeClassInitialize(
        FacadeWindow *this,
        struct IImmersiveLauncher *a2,
        struct IImmersiveMonitorNotificationService *a3,
        struct ISwitchThumbnailDeviceManager *a4)
{
  WNDCLASSW WndClass; // [rsp+20h] [rbp-58h] BYREF
  struct IImmersiveMonitorNotificationService *v9; // [rsp+80h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IImmersiveLauncher>::operator=((__int64 *)this + 7, (__int64)a2);
  if ( *((struct IImmersiveMonitorNotificationService **)this + 10) != a3 )
  {
    v9 = a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
    v9 = (struct IImmersiveMonitorNotificationService *)*((_QWORD *)this + 10);
    *((_QWORD *)this + 10) = a3;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  }
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 9, (__int64)a4);
  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.cbWndExtra = 8;
  WndClass.lpfnWndProc = (WNDPROC)CWRLImpWndProc<FacadeWindow>::s_WndProcBase;
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.lpszClassName = L"FacadeWindow";
  RegisterClassW(&WndClass);
  return 0LL;
}
