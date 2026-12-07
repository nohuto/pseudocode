/*
 * XREFs of ?_LaunchMoSet@DevicesUI@@AEAAXXZ
 * Callers:
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z
 *     ??1CExecuteItem@@QEAA@XZ
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?Execute@CExecuteItem@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall DevicesUI::_LaunchMoSet(DevicesUI *this)
{
  HWND v2; // rbx
  const WCHAR *v3; // rcx
  HRESULT v4; // eax
  void (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rbx
  IShellItem *v6; // rcx
  HWND v7; // [rsp+30h] [rbp-D0h] BYREF
  IShellItem *psi; // [rsp+38h] [rbp-C8h] BYREF
  int v9[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v10[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v11; // [rsp+54h] [rbp-ACh]
  LPWSTR v12; // [rsp+98h] [rbp-68h]
  __int64 v13[3]; // [rsp+100h] [rbp+0h] BYREF
  LPWSTR ppwsz; // [rsp+118h] [rbp+18h] BYREF

  psi = 0LL;
  if ( SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&psi) >= 0 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v10, psi);
    v11 |= 0x400u;
    if ( (int)DUI_GetElementRootHWND(this, &v7) >= 0 )
    {
      CExecuteItem::SetInvokePointFromHWND((CExecuteItem *)v10, v7);
    }
    v7 = 0LL;
    v9[0] = 2;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
                (CLauncherUIMode **)&v7,
                v9) >= 0 )
    {
      v2 = v7;
      v3 = L"page=SettingsPagePCSystemDevices&action=SystemSettings_Device_Add&parameter=Miracast";
      *((_DWORD *)v7 + 40) = 1;
      v11 |= 0x4000u;
      if ( *((_DWORD *)this + 114) != 8 )
      {
        v3 = L"page=SettingsPagePCSystemDevices";
      }
      v4 = SHStrDupW(v3, &ppwsz);
      v12 = ppwsz;
      if ( v4 >= 0 )
      {
        SafeRelease<IUnknown>(v13);
        v5 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))(v2 + 10);
        if ( v5 )
        {
          (**v5)(v5, &GUID_00000000_0000_0000_c000_000000000046, v13);
        }
        CExecuteItem::Execute((CExecuteItem *)v10);
        SafeRelease<IUnknown>(v13);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
    CExecuteItem::~CExecuteItem((CExecuteItem *)v10);
  }
  v6 = psi;
  if ( psi )
  {
    psi = 0LL;
    ((void (__fastcall *)(IShellItem *))v6->lpVtbl->Release)(v6);
  }
}
