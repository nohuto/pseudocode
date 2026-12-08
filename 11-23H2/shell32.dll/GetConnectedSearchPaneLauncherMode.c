/*
 * XREFs of ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z
 * Callers:
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z
 *     ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall GetConnectedSearchPaneLauncherMode(struct IUnknown *a1, HWND a2, HWND a3, struct IUnknown **a4)
{
  int v7; // edi
  __int64 v8; // rbx
  HMONITOR v9; // rax
  struct IShellItemVtbl *v10; // rbx
  int v12; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+28h] [rbp-8h] BYREF
  struct IUnknown *v14; // [rsp+60h] [rbp+30h] BYREF
  struct IShellItem v15; // [rsp+78h] [rbp+48h] BYREF

  v14 = a1;
  *a4 = 0LL;
  v7 = DetermineHostMode(a1, a2, (enum EC_HOST_UI_MODE *)&v12);
  if ( v7 >= 0 )
  {
    v13 = 0LL;
    LODWORD(v15.lpVtbl) = 0;
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
           &v13,
           &v12,
           (int *)&v15,
           (__int64 *)&v14);
    if ( v7 >= 0 )
    {
      v8 = v13;
      v9 = MonitorFromWindow(a2, 1u);
      *(_DWORD *)(v8 + 152) |= 0x20u;
      *(_QWORD *)(v8 + 168) = v9;
      *(_QWORD *)(v13 + 176) = a3;
      *(_DWORD *)(v13 + 160) = 1;
      *(_DWORD *)(v13 + 188) = 16;
      if ( v13 )
      {
        v10 = (struct IShellItemVtbl *)(v13 + 40);
      }
      else
      {
        v10 = 0LL;
      }
      v15.lpVtbl = v10;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
      v15.lpVtbl = 0LL;
      *a4 = (struct IUnknown *)v10;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v13);
  }
  return (unsigned int)v7;
}
