/*
 * XREFs of ?CreateViewWindow@CSharePointView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1804D3350
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DestroyViewWindow@CSharePointView@@UEAAJXZ @ 0x1804D3470 (-DestroyViewWindow@CSharePointView@@UEAAJXZ.c)
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1804D4960 (-_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CSharePointView::CreateViewWindow(
        CSharePointView *this,
        struct IShellView *a2,
        const struct FOLDERSETTINGS *a3,
        struct IShellBrowser *a4,
        struct tagRECT *a5,
        HWND *a6)
{
  _QWORD *v6; // rsi
  int WebControl; // edi
  HWND v10; // [rsp+20h] [rbp-28h] BYREF

  v6 = (_QWORD *)((char *)this + 1896);
  WebControl = ((__int64 (__fastcall *)(struct IShellBrowser *, GUID *, char *))a4->lpVtbl->QueryInterface)(
                 a4,
                 &GUID_000214e2_0000_0000_c000_000000000046,
                 (char *)this + 1896);
  if ( WebControl >= 0 )
  {
    WebControl = (*(__int64 (__fastcall **)(_QWORD, HWND *))(*(_QWORD *)*v6 + 24LL))(*v6, &v10);
    if ( WebControl >= 0 )
    {
      WebControl = CSharePointView::_CreateWebControl(this, v10, a5);
      if ( WebControl < 0 )
      {
        CSharePointView::DestroyViewWindow(this);
      }
      else
      {
        if ( *v6 && !*((_DWORD *)this + 23) )
          IUnknown_ProfferService(
            *v6,
            &IID_IFolderView,
            ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
            (char *)this + 92);
        *a6 = (HWND)*((_QWORD *)this + 228);
      }
    }
  }
  return (unsigned int)WebControl;
}
