/*
 * XREFs of ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x180575F1C
 * Callers:
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x180575A00 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 * Callees:
 *     IPropertyStore_GetString @ 0x180004DA8 (IPropertyStore_GetString.c)
 *     LoadIconWithScaleDown @ 0x180014D88 (LoadIconWithScaleDown.c)
 *     LoadImageRes @ 0x180016EF0 (LoadImageRes.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18003384C (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ShellConstructMessageStringW @ 0x1800488F0 (ShellConstructMessageStringW.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHActivateContext @ 0x180059A74 (SHActivateContext.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     TaskDialogIndirect @ 0x1805DF29C (TaskDialogIndirect.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CExecuteOpenSearchDescription::_ShowInstallDialog(
        CExecuteOpenSearchDescription *this,
        const unsigned __int16 *a2,
        struct ILocationDescription *a3)
{
  signed int String; // ebx
  WCHAR *v5; // rdi
  int SystemMetrics; // ebx
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  void *v10; // rcx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  HICON hIcon; // [rsp+38h] [rbp-C8h] BYREF
  HICON phico; // [rsp+40h] [rbp-C0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+50h] [rbp-B0h] BYREF
  int pnButton; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v17; // [rsp+F8h] [rbp-8h] BYREF
  WCHAR *v18; // [rsp+100h] [rbp+0h]
  ULONG_PTR ulCookie; // [rsp+108h] [rbp+8h] BYREF
  int v20; // [rsp+110h] [rbp+10h] BYREF
  __int64 v21; // [rsp+114h] [rbp+14h]

  v17 = 0LL;
  String = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a3 + 176LL))(
             a3,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v17);
  if ( String >= 0 )
  {
    pv = 0LL;
    String = IPropertyStore_GetString(v17, (__int64)&PKEY_Search_ProviderWebDomain, (PWSTR *)&pv);
    if ( String >= 0 )
    {
      v18 = 0LL;
      v5 = (WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, 50098LL, a2, pv);
      v18 = 0LL;
      CTContainer_PolicyLocalMem::DestroyMem(0LL);
      v18 = v5;
      if ( v5 )
      {
        v20 = 1;
        v21 = 50103LL;
        pTaskConfig.cbSize = 160;
        memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
        pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v20;
        pTaskConfig.cButtons = 1;
        pTaskConfig.dwFlags = 14;
        pTaskConfig.dwCommonButtons = 8;
        pTaskConfig.hInstance = g_hinst;
        pTaskConfig.pszWindowTitle = (PCWSTR)50096;
        pTaskConfig.pszMainInstruction = (PCWSTR)50097;
        pTaskConfig.pszContent = v5;
        hIcon = 0LL;
        phico = 0LL;
        if ( (unsigned int)LoadImageRes() )
        {
          SystemMetrics = GetSystemMetrics(12);
          v7 = GetSystemMetrics(11);
          LoadIconWithScaleDown(g_hinstImageRes, (PCWSTR)0x401, v7, SystemMetrics, &hIcon);
          v8 = GetSystemMetrics(50);
          v9 = GetSystemMetrics(49);
          LoadIconWithScaleDown(g_hinstImageRes, (PCWSTR)0x68, v9, v8, &phico);
          pTaskConfig.hMainIcon = hIcon;
          pTaskConfig.hFooterIcon = phico;
        }
        pTaskConfig.pszFooter = (PCWSTR)50099;
        pTaskConfig.cxWidth = 180;
        ulCookie = 0LL;
        SHActivateContext(&ulCookie);
        pnButton = 0;
        String = TaskDialogIndirect(&pTaskConfig, &pnButton, 0LL, 0LL);
        if ( String >= 0 )
          String = pnButton != 1 ? 0x800704C7 : 0;
        if ( ulCookie )
          DeactivateActCtx(0, ulCookie);
        if ( hIcon )
          DestroyIcon(hIcon);
        if ( phico )
          DestroyIcon(phico);
      }
      else
      {
        String = -2147024882;
      }
      CTContainer_PolicyLocalMem::DestroyMem(v5);
    }
    v10 = pv;
    pv = 0LL;
    CoTaskMemFree(v10);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v17);
  return (unsigned int)String;
}
