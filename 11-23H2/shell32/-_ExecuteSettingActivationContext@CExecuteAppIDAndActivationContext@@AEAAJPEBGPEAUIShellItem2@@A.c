/*
 * XREFs of ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x1804F8B68
 * Callers:
 *     ?Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ @ 0x1804F82F0 (-Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ShellExecuteExW @ 0x18007DB80 (ShellExecuteExW.c)
 *     SHCreateItemInKnownFolder @ 0x1800926C0 (SHCreateItemInKnownFolder.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     PathComparePaths @ 0x1800B3310 (PathComparePaths.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z @ 0x180127888 (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18068CDD8 (-ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATE.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x1806A8F68 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 *     ?GetPCSettingsFilePath@@YAJPEAGI@Z @ 0x1806A9224 (-GetPCSettingsFilePath@@YAJPEAGI@Z.c)
 *     ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z @ 0x1806A92B4 (-GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CExecuteAppIDAndActivationContext::_ExecuteSettingActivationContext(
        IUnknown **this,
        const unsigned __int16 *a2,
        struct IShellItem2 *a3,
        const struct _GUID *a4)
{
  unsigned int v8; // edx
  HRESULT PCSettingsPathForCurrentUser; // ebx
  HRESULT (__stdcall *GetDisplayName)(IShellItem2 *, SIGDN, LPWSTR *); // rbx
  unsigned __int8 v11; // bl
  __int64 v12; // rcx
  __int64 v13; // rdx
  LPITEMIDLIST v14; // rcx
  int v16; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+B0h] [rbp-50h] BYREF
  LPCWCH lpString1; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v21; // [rsp+C0h] [rbp-40h]
  __int64 v22; // [rsp+C8h] [rbp-38h]
  LPITEMIDLIST ppidl; // [rsp+D0h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+D8h] [rbp-28h] BYREF
  WCHAR String2[264]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2F0h] [rbp+1F0h] BYREF

  PCSettingsPathForCurrentUser = GetPCSettingsPathForCurrentUser(pszPathOut, (unsigned int)a2);
  if ( PCSettingsPathForCurrentUser >= 0 )
  {
    PCSettingsPathForCurrentUser = GetPCSettingsFilePath(String2, v8);
    if ( PCSettingsPathForCurrentUser >= 0 )
    {
      lpString1 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      GetDisplayName = a3->lpVtbl->GetDisplayName;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      v21 = -1LL;
      v22 = -1LL;
      PCSettingsPathForCurrentUser = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, LPCWCH *))GetDisplayName)(
                                       a3,
                                       2147844096LL,
                                       &lpString1);
      if ( PCSettingsPathForCurrentUser >= 0 )
      {
        v11 = PathComparePaths(String2, lpString1);
        PCSettingsPathForCurrentUser = (((unsigned __int8)PathComparePaths(pszPathOut, lpString1) | v11) & 8) == 0
                                     ? 0x80070005
                                     : 0;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      if ( PCSettingsPathForCurrentUser >= 0 )
      {
        if ( !IsEqualGUID(a4, &PCSetting::HostID::PCSettings) )
        {
          if ( IsEqualGUID(a4, &PCSetting::HostID::ClassicCPL) || IsEqualGUID(a4, &PCSetting::HostID::ClassicCPLName) )
          {
            v16 = IsEqualGUID(a4, &PCSetting::HostID::ClassicCPLName);
            return (unsigned int)CControlPanelTasks::ExecuteTask(0LL, a2, v16 != 0, 0LL, 0);
          }
          else
          {
            if ( IsEqualGUID(a4, &PCSetting::HostID::ProjectionUI) )
            {
              pExecInfo.cbSize = 112;
              memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
              pExecInfo.lpVerb = L"open";
              pExecInfo.lpFile = L"DisplaySwitch.exe";
            }
            else
            {
              if ( !IsEqualGUID(a4, &PCSetting::HostID::CortanaSettings) )
                return (unsigned int)-2147418113;
              pExecInfo.cbSize = 112;
              memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
              pExecInfo.lpVerb = L"open";
              pExecInfo.lpFile = a2;
            }
            pExecInfo.nShow = 1;
            pExecInfo.fMask = 512;
            if ( ShellExecuteExW(&pExecInfo) )
              return 0;
            return (unsigned int)ResultFromKnownLastError();
          }
        }
        lpString1 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        v21 = -1LL;
        v22 = -1LL;
        PCSettingsPathForCurrentUser = GetPCSettingsCommandStringFromItem(v12, a3, &lpString1);
        if ( PCSettingsPathForCurrentUser >= 0 )
        {
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
          if ( IUnknown_QueryService(
                 this[5],
                 &CLSID_ApplicationActivationManager,
                 &GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
                 &ppvOut) < 0 )
          {
            punk = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
            PCSettingsPathForCurrentUser = SHCreateItemInKnownFolder(
                                             &FOLDERID_AppsFolder,
                                             0,
                                             L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                             (void **)&punk);
            if ( PCSettingsPathForCurrentUser >= 0 )
            {
              ppidl = 0LL;
              PCSettingsPathForCurrentUser = SHGetIDListFromObject(punk, &ppidl);
              if ( PCSettingsPathForCurrentUser >= 0 )
              {
                pExecInfo.cbSize = 112;
                memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
                pExecInfo.fMask = 67108876;
                pExecInfo.nShow = 1;
                pExecInfo.lpParameters = lpString1;
                pExecInfo.lpIDList = ppidl;
                if ( ShellExecuteExW(&pExecInfo) )
                  PCSettingsPathForCurrentUser = 0;
                else
                  PCSettingsPathForCurrentUser = ResultFromKnownLastError();
              }
              v14 = ppidl;
              ppidl = 0LL;
              CoTaskMemFree(v14);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
          }
          else
          {
            IUnknown_SetSite((IUnknown *)ppvOut, this[5]);
            PCSettingsPathForCurrentUser = ActivateApplicationForLaunchWithManager(ppvOut, v13, lpString1);
            IUnknown_SetSite((IUnknown *)ppvOut, 0LL);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      }
    }
  }
  return (unsigned int)PCSettingsPathForCurrentUser;
}
