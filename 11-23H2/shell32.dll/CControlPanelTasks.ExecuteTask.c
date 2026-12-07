/*
 * XREFs of ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z
 * Callers:
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_DoesCommandInvokeDialog@CControlPanelTasks@@CA_NPEBG0@Z
 *     ?_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z
 *     ?_GetControlPanelPage@CControlPanelTasks@@CAPEAGPEBG@Z
 *     ?CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?IsMSHelpTopic@@YAHPEBG@Z
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z
 *     ?LaunchRedirectedControlPanelEntryPoint@@YAJPEBGW4CPLENTRYPOINT@@@Z
 *     ?ResultFromLastError@@YAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ShellExecCmdLine
 *     ShellExecCmdLineWithSite
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelTasks::ExecuteTask(
        IUnknown *punk,
        const unsigned __int16 *a2,
        char a3,
        const ITEMIDLIST *a4,
        bool a5)
{
  HRESULT Error; // ebx
  char *ControlPanelName; // r14
  char *ControlPanelPage; // rdi
  HRESULT v11; // eax
  __int64 v13; // [rsp+28h] [rbp-D8h]
  HWND phwnd; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v16[520]; // [rsp+50h] [rbp-B0h] BYREF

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
          {
            (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 48LL))(phwnd);
          }
          Error = (*(__int64 (__fastcall **)(LPVOID, char *, char *, IUnknown *))(*(_QWORD *)ppv + 24LL))(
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
        if ( !(unsigned int)SHExpandEnvironmentStringsW((__int64)a2, (__int64)v16, 520LL) )
        {
          Error = ResultFromLastError();
          if ( Error < 0 )
          {
            return (unsigned int)Error;
          }
        }
        if ( (unsigned int)IsMSHelpTopic(v16) )
        {
          v11 = LaunchMSHelpTopic(v16);
        }
        else
        {
          GetWindowFromSite(punk, &phwnd);
          if ( a5 )
          {
            v11 = ShellExecCmdLineWithSite((HINSTANCE)punk, phwnd, v16, 0LL, 1, v13, 40);
          }
          else
          {
            v11 = ShellExecCmdLine(phwnd, v16, 0LL, 1, 0, 40);
          }
        }
      }
      Error = v11;
    }
    if ( Error >= 0 && a4 )
    {
      CPL_AddTaskToRecentDocs(a4);
    }
  }
  return (unsigned int)Error;
}
