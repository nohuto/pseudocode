/*
 * XREFs of ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x1804093AC
 * Callers:
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x1801536F0 (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::operator() @ 0x1801F2838 (_lambda_91e1e6705d5da09dc09487157dc459bf_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x1804090D4 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4_ea_1804090D4.c)
 *     ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x1804092AC (-DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z.c)
 */

__int64 __fastcall GetConnectedSearchPaneLauncherMode(struct IUnknown *a1, HWND a2, HWND a3, struct IUnknown **a4)
{
  int v7; // edi
  __int64 v8; // rbx
  HMONITOR v9; // rax
  struct IUnknown *v10; // rbx
  __int64 v12; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+28h] [rbp-8h] BYREF
  struct IUnknown *v14; // [rsp+60h] [rbp+30h] BYREF
  int v15; // [rsp+78h] [rbp+48h] BYREF

  v14 = a1;
  v13 = 0LL;
  *a4 = 0LL;
  v7 = DetermineHostMode(0LL, a2, (enum EC_HOST_UI_MODE *)&v15);
  if ( v7 >= 0 )
  {
    v12 = 0LL;
    LODWORD(v14) = 0;
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
           &v12,
           &v15,
           (int *)&v14,
           &v13);
    if ( v7 >= 0 )
    {
      v8 = v12;
      v9 = MonitorFromWindow(a2, 1u);
      *(_DWORD *)(v8 + 152) |= 0x20u;
      *(_QWORD *)(v8 + 168) = v9;
      *(_QWORD *)(v12 + 176) = a3;
      *(_DWORD *)(v12 + 160) = 1;
      *(_DWORD *)(v12 + 188) = 16;
      if ( v12 )
        v10 = (struct IUnknown *)(v12 + 40);
      else
        v10 = 0LL;
      v14 = v10;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v14);
      v14 = 0LL;
      *a4 = v10;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v14);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  }
  return (unsigned int)v7;
}
