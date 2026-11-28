/*
 * XREFs of ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x18043262C
 * Callers:
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x1804319E0 (-_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180433F20 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x18024BDAC (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVC.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180331390 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1803F166C (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1803F4A7C (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1803F4B2C (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1803F4BF8 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z @ 0x1803F5510 (-SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z.c)
 */

void __fastcall DevicesUI::_LaunchMoSet(DevicesUI *this)
{
  HWND v2; // rbx
  const WCHAR *v3; // rcx
  HRESULT v4; // eax
  void (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rbx
  HWND v6; // [rsp+30h] [rbp-D0h] BYREF
  IShellItem *psi; // [rsp+38h] [rbp-C8h] BYREF
  int v8[4]; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *v9[22]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v10[3]; // [rsp+100h] [rbp+0h] BYREF
  LPWSTR ppwsz; // [rsp+118h] [rbp+18h] BYREF

  psi = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&psi);
  if ( SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&psi) >= 0 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v9, psi);
    HIDWORD(v9[0]) |= 0x400u;
    if ( (int)DUI_GetElementRootHWND(this, &v6) >= 0 )
      CExecuteItem::SetInvokePointFromHWND((CExecuteItem *)v9, v6);
    v6 = 0LL;
    v8[0] = 2;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(&v6, v8) >= 0 )
    {
      v2 = v6;
      v3 = (const WCHAR *)L"page=SettingsPagePCSystemDevices&action=SystemSettings_Device_Add&parameter=Miracast";
      *((_DWORD *)v6 + 40) = 1;
      *((_DWORD *)v2 + 41) = 1;
      HIDWORD(v9[0]) |= 0x4000u;
      if ( *((_DWORD *)this + 114) != 8 )
        v3 = L"page=SettingsPagePCSystemDevices";
      v4 = SHStrDupW(v3, &ppwsz);
      v9[9] = (IUnknown *)ppwsz;
      if ( v4 >= 0 )
      {
        SafeRelease<IUnknown>(v10);
        v5 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))(v2 + 10);
        if ( v5 )
          (**v5)(v5, &GUID_00000000_0000_0000_c000_000000000046, v10);
        CExecuteItem::Execute(v9);
        SafeRelease<IUnknown>(v10);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
    CExecuteItem::~CExecuteItem((CExecuteItem *)v9);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&psi);
}
