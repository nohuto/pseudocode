/*
 * XREFs of ?_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z @ 0x1802E1ED8
 * Callers:
 *     ?SetAccessibleName@CExplorerBrowser@@UEAAJPEBG@Z @ 0x1802DEA80 (-SetAccessibleName@CExplorerBrowser@@UEAAJPEBG@Z.c)
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1802E221C (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::_SetAccessibleName(LPCWSTR *this, IUnknown *a2)
{
  HRESULT Window; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_95a391c5_9ed4_4c28_8401_ab9e06719e11,
         &v6) < 0 )
  {
    Window = IUnknown_GetWindow(a2, &phwnd);
    if ( Window >= 0 )
      SetWindowTextW(phwnd, this[60]);
  }
  else
  {
    Window = (*(__int64 (__fastcall **)(__int64, LPCWSTR))(*(_QWORD *)v6 + 24LL))(v6, this[60]);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)Window;
}
