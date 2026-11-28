/*
 * XREFs of ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z @ 0x1804BF8A4
 * Callers:
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803F8210 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x18046A7A8 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18048B7F0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800E94F4 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsMSHelpTopic@@YAHPEBG@Z @ 0x18022B2D8 (-IsMSHelpTopic@@YAHPEBG@Z.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x18022B768 (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ShellExecCmdLineWithSite @ 0x1802C04F0 (ShellExecCmdLineWithSite.c)
 *     ?CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z @ 0x1803387A4 (-CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z @ 0x1804BFD80 (-_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z.c)
 *     ?_GetControlPanelPage@CControlPanelTasks@@CAPEAGPEBG@Z @ 0x1804BFDF4 (-_GetControlPanelPage@CControlPanelTasks@@CAPEAGPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelTasks::ExecuteTask(
        IUnknown *punk,
        const unsigned __int16 *a2,
        char a3,
        const ITEMIDLIST *a4)
{
  int v7; // ebx
  unsigned __int16 *ControlPanelName; // rsi
  unsigned __int16 *ControlPanelPage; // rdi
  signed int LastError; // eax
  int v11; // eax
  __int64 v13; // [rsp+28h] [rbp-D8h]
  HWND phwnd; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v16[520]; // [rsp+50h] [rbp-B0h] BYREF

  v7 = -2147024809;
  if ( !a2 )
    return (unsigned int)v7;
  if ( a3 )
  {
    ppv = 0LL;
    v7 = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x17u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv);
    if ( v7 >= 0 )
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
        v7 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, unsigned __int16 *, IUnknown *))(*(_QWORD *)ppv + 24LL))(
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
        v7 = -2147467259;
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    goto LABEL_18;
  }
  if ( (unsigned int)SHExpandEnvironmentStringsW(a2, v16, 520LL) )
    goto LABEL_24;
  LastError = GetLastError();
  v7 = LastError;
  if ( LastError > 0 )
    v7 = (unsigned __int16)LastError | 0x80070000;
  if ( v7 >= 0 )
  {
LABEL_24:
    if ( (unsigned int)IsMSHelpTopic(v16) )
    {
      v11 = LaunchMSHelpTopic(v16);
    }
    else
    {
      GetWindowFromSite(punk, &phwnd);
      v11 = ShellExecCmdLineWithSite(0LL, phwnd, v16, 0LL, 1, v13, 40);
    }
    v7 = v11;
LABEL_18:
    if ( v7 >= 0 && a4 )
      CPL_AddTaskToRecentDocs(a4);
  }
  return (unsigned int)v7;
}
