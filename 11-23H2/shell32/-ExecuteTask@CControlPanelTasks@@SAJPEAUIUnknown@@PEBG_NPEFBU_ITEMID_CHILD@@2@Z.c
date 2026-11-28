/*
 * XREFs of ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z @ 0x180127888
 * Callers:
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18047D2F0 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x1804F8B68 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18051AA10 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180065BD8 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ResultFromLastError@@YAJXZ @ 0x180260080 (-ResultFromLastError@@YAJXZ.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x1802A9ECC (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ShellExecCmdLine @ 0x180318FB0 (ShellExecCmdLine.c)
 *     ShellExecCmdLineWithSite @ 0x180318FE0 (ShellExecCmdLineWithSite.c)
 *     ?IsMSHelpTopic@@YAHPEBG@Z @ 0x180370060 (-IsMSHelpTopic@@YAHPEBG@Z.c)
 *     ?CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z @ 0x1803B0954 (-CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?LaunchRedirectedControlPanelEntryPoint@@YAJPEBGW4CPLENTRYPOINT@@@Z @ 0x1803B97B4 (-LaunchRedirectedControlPanelEntryPoint@@YAJPEBGW4CPLENTRYPOINT@@@Z.c)
 *     ?_DoesCommandInvokeDialog@CControlPanelTasks@@CA_NPEBG0@Z @ 0x180542A34 (-_DoesCommandInvokeDialog@CControlPanelTasks@@CA_NPEBG0@Z.c)
 *     ?_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z @ 0x180542C04 (-_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z.c)
 *     ?_GetControlPanelPage@CControlPanelTasks@@CAPEAGPEBG@Z @ 0x180542C78 (-_GetControlPanelPage@CControlPanelTasks@@CAPEAGPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelTasks::ExecuteTask(
        IUnknown *punk,
        const unsigned __int16 *a2,
        char a3,
        const struct _ITEMID_CHILD *a4,
        bool a5)
{
  HRESULT Error; // ebx
  unsigned __int16 *ControlPanelName; // r14
  unsigned __int16 *ControlPanelPage; // rdi
  HRESULT v11; // eax
  HWND phwnd; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v15[520]; // [rsp+50h] [rbp-B0h] BYREF

  Error = -2147024809;
  if ( a2 )
  {
    if ( a3 )
    {
      ppv = 0LL;
      Error = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x17u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv);
      if ( Error >= 0 )
      {
        ControlPanelName = CControlPanelTasks::_GetControlPanelName(a2);
        if ( ControlPanelName )
        {
          ControlPanelPage = CControlPanelTasks::_GetControlPanelPage(a2);
          phwnd = 0LL;
          if ( (**(int (__fastcall ***)(LPVOID, GUID *, HWND *))ppv)(
                 ppv,
                 &GUID_f11cbea6_468c_4247_9726_6c75dcd1604c,
                 &phwnd) >= 0 )
            (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 48LL))(phwnd);
          Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, unsigned __int16 *, IUnknown *))(*(_QWORD *)ppv + 24LL))(
                    ppv,
                    ControlPanelName,
                    ControlPanelPage,
                    punk);
          CoTaskMemFree(ControlPanelPage);
          CoTaskMemFree(ControlPanelName);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&phwnd);
        }
        else
        {
          Error = -2147467259;
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    }
    else
    {
      if ( CControlPanelTasks::_DoesCommandInvokeDialog(a2, a2) )
      {
        v11 = LaunchRedirectedControlPanelEntryPoint(L"ms-settings:network-vpn");
      }
      else
      {
        if ( !(unsigned int)SHExpandEnvironmentStringsW(a2, v15, 520LL) )
        {
          Error = ResultFromLastError();
          if ( Error < 0 )
            return (unsigned int)Error;
        }
        if ( (unsigned int)IsMSHelpTopic(v15) )
        {
          v11 = LaunchMSHelpTopic(v15);
        }
        else
        {
          GetWindowFromSite(punk, &phwnd);
          if ( a5 )
            v11 = ShellExecCmdLineWithSite(punk, phwnd, v15, 0LL, 1);
          else
            v11 = ShellExecCmdLine((_DWORD)phwnd, (unsigned int)v15, 0, 1, 0, 40);
        }
      }
      Error = v11;
    }
    if ( Error >= 0 && a4 )
      CPL_AddTaskToRecentDocs(a4);
  }
  return (unsigned int)Error;
}
