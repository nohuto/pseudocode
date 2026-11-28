/*
 * XREFs of ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1804D4960
 * Callers:
 *     ?CreateViewWindow@CSharePointView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1804D3350 (-CreateViewWindow@CSharePointView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@P.c)
 * Callees:
 *     SHFusionCreateWindow @ 0x180046A64 (SHFusionCreateWindow.c)
 *     SHFusionCreateWindowEx @ 0x1800598D0 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DestroyWebControl@CSharePointView@@AEAAXXZ @ 0x1804D4C24 (-_DestroyWebControl@CSharePointView@@AEAAXXZ.c)
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x1804D55AC (-_Navigate@CSharePointView@@AEAAJXZ.c)
 *     ?_RegisterWindowClasses@CSharePointView@@AEAAXXZ @ 0x1804D5F78 (-_RegisterWindowClasses@CSharePointView@@AEAAXXZ.c)
 */

__int64 __fastcall CSharePointView::_CreateWebControl(CSharePointView *this, HWND a2, const struct tagRECT *a3)
{
  HWND Window; // rax
  HWND v7; // rax
  int v8; // ebx
  HWND v9; // rcx
  IUnknown **v10; // r14
  HRESULT v11; // esi
  LPARAM v13[2]; // [rsp+60h] [rbp-9h] BYREF
  _DWORD lParam[5]; // [rsp+70h] [rbp+7h] BYREF
  char *v15; // [rsp+84h] [rbp+1Bh]
  int v16; // [rsp+90h] [rbp+27h] BYREF

  CSharePointView::_RegisterWindowClasses(this);
  Window = SHFusionCreateWindowEx(
             0x10000u,
             L"SharePointView",
             0LL,
             0x56010000u,
             a3->left,
             a3->top,
             a3->right - a3->left,
             a3->bottom - a3->top,
             a2,
             0LL,
             g_hinst,
             this);
  *((_QWORD *)this + 228) = Window;
  if ( Window
    && (v7 = SHFusionCreateWindow(
               L"OCHost",
               0LL,
               0x46010000u,
               0,
               0,
               a3->right - a3->left,
               a3->bottom - a3->top,
               Window,
               0LL,
               g_hinst,
               0LL),
        (*((_QWORD *)this + 229) = v7) != 0LL) )
  {
    lParam[0] = 28;
    v15 = (char *)this + 16;
    *(GUID *)&lParam[1] = CLSID_WebBrowser;
    v8 = SendMessageW(v7, 0x401u, 0LL, (LPARAM)lParam);
    if ( v8 >= 0 )
    {
      v9 = (HWND)*((_QWORD *)this + 229);
      v10 = (IUnknown **)((char *)this + 1872);
      v13[0] = (LPARAM)&GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e;
      v13[1] = (LPARAM)this + 1872;
      v8 = SendMessageW(v9, 0x400u, 0x10uLL, (LPARAM)v13);
      if ( v8 < 0 )
        goto LABEL_13;
      if ( *v10 )
      {
        v8 = ((__int64 (__fastcall *)(IUnknown *, GUID *, LPARAM *))(*v10)->lpVtbl->QueryInterface)(
               *v10,
               &GUID_86d52e11_94a8_11d0_82af_00c04fd5ae38,
               v13);
        if ( v8 < 0 )
          goto LABEL_13;
        v11 = (*(__int64 (__fastcall **)(LPARAM, int *))(*(_QWORD *)v13[0] + 80LL))(v13[0], &v16);
        if ( v11 >= 0 )
        {
          v16 |= 0x54u;
          v11 = (*(__int64 (__fastcall **)(LPARAM))(*(_QWORD *)v13[0] + 72LL))(v13[0]);
          if ( v11 >= 0 )
          {
            v11 = ConnectToConnectionPoint(
                    (IUnknown *)(-(__int64)(this != 0LL) & ((unsigned __int64)this + 8)),
                    &DIID_DWebBrowserEvents2,
                    1,
                    *v10,
                    (DWORD *)this + 465,
                    0LL);
            if ( v11 >= 0 )
            {
              SendMessageW(*((HWND *)this + 229), 0x403u, 0xFFFFFFFFFFFFFFFBuLL, 1LL);
              CSharePointView::_Navigate(this);
            }
          }
        }
        (*(void (__fastcall **)(LPARAM))(*(_QWORD *)v13[0] + 16LL))(v13[0]);
        v8 = v11;
        if ( v11 < 0 )
LABEL_13:
          CSharePointView::_DestroyWebControl(this);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v8;
}
