/*
 * XREFs of IsImmersiveUICaller @ 0x180319530
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800CCE80 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FF794 (-_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1802BC918 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     IsDesktopBandWindow @ 0x1803194DC (IsDesktopBandWindow.c)
 */

char __fastcall IsImmersiveUICaller(IUnknown *punk)
{
  char v2; // bl
  HWND v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  IUnknown_GetParentWindow(punk, &v4);
  v2 = 0;
  if ( v4 && !(unsigned int)IsDesktopBandWindow((__int64)v4) )
    return 1;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(punk, &IID_IExecuteCommandHost, &GUID_4b6832a2_5f04_4c9d_b89d_727a15d103e7, &ppvOut) >= 0
    && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v5) >= 0
    && v5 )
  {
    v2 = 1;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  return v2;
}
