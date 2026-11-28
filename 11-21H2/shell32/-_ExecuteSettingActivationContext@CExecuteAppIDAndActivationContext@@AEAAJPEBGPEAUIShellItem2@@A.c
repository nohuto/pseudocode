/*
 * XREFs of ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x18046A7A8
 * Callers:
 *     ?Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ @ 0x180469F30 (-Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     SHCreateItemInKnownFolder @ 0x18008B960 (SHCreateItemInKnownFolder.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ShellExecuteExW @ 0x1800ABA10 (ShellExecuteExW.c)
 *     PathComparePaths @ 0x1800B9900 (PathComparePaths.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z @ 0x1804BF8A4 (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x1805DFED8 (-ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATE.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x1805F73C4 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 *     ?GetPCSettingsFilePath@@YAJPEAGI@Z @ 0x1805F7680 (-GetPCSettingsFilePath@@YAJPEAGI@Z.c)
 *     ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z @ 0x1805F7710 (-GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z.c)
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
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  LPITEMIDLIST v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+B0h] [rbp-50h] BYREF
  LPCWCH lpString1; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v26; // [rsp+C0h] [rbp-40h]
  __int64 v27; // [rsp+C8h] [rbp-38h]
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
      v26 = 0LL;
      v27 = 0LL;
      GetDisplayName = a3->lpVtbl->GetDisplayName;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      v26 = -1LL;
      v27 = -1LL;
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
        v12 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&PCSetting::HostID::PCSettings.Data1;
        if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&PCSetting::HostID::PCSettings.Data1 )
          v12 = *(_QWORD *)a4->Data4 - *(_QWORD *)PCSetting::HostID::PCSettings.Data4;
        if ( v12 )
        {
          v16 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1;
          if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
            v16 = *(_QWORD *)a4->Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4;
          if ( !v16 )
            goto LABEL_39;
          v17 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
          if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
            v17 = *(_QWORD *)a4->Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
          if ( v17 )
          {
            v18 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&PCSetting::HostID::ProjectionUI.Data1;
            if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&PCSetting::HostID::ProjectionUI.Data1 )
              v18 = *(_QWORD *)a4->Data4 - *(_QWORD *)PCSetting::HostID::ProjectionUI.Data4;
            if ( v18 )
            {
              v20 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&PCSetting::HostID::CortanaSettings.Data1;
              if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&PCSetting::HostID::CortanaSettings.Data1 )
                v20 = *(_QWORD *)a4->Data4 - *(_QWORD *)PCSetting::HostID::CortanaSettings.Data4;
              if ( v20 )
                return (unsigned int)-2147418113;
              pExecInfo.cbSize = 112;
              memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
              pExecInfo.lpVerb = L"open";
              pExecInfo.lpFile = a2;
            }
            else
            {
              pExecInfo.cbSize = 112;
              memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
              pExecInfo.lpVerb = L"open";
              pExecInfo.lpFile = L"DisplaySwitch.exe";
            }
            pExecInfo.nShow = 1;
            pExecInfo.fMask = 512;
            if ( ShellExecuteExW(&pExecInfo) )
              return 0;
            return (unsigned int)ResultFromKnownLastError();
          }
          else
          {
LABEL_39:
            v21 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
            if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
              v21 = *(_QWORD *)a4->Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
            return (unsigned int)CControlPanelTasks::ExecuteTask(0LL, a2, v21 == 0, 0LL);
          }
        }
        lpString1 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        v26 = -1LL;
        v27 = -1LL;
        PCSettingsPathForCurrentUser = GetPCSettingsCommandStringFromItem(v13, a3, &lpString1);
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
              v15 = ppidl;
              ppidl = 0LL;
              CoTaskMemFree(v15);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
          }
          else
          {
            IUnknown_SetSite((IUnknown *)ppvOut, this[5]);
            PCSettingsPathForCurrentUser = ActivateApplicationForLaunchWithManager(ppvOut, v14, lpString1);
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
