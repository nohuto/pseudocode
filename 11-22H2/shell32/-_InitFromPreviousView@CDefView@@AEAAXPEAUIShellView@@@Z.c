/*
 * XREFs of ?_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z @ 0x1800E29D4
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800B93A0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDefView::_InitFromPreviousView(CDefView *this, IUnknown *a2)
{
  char v4; // al
  int v5; // [rsp+20h] [rbp-40h] BYREF
  __int64 v6; // [rsp+28h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v9[24]; // [rsp+40h] [rbp-20h] BYREF

  if ( a2 && !*((_DWORD *)this + 367) )
  {
    v8 = 0LL;
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_61b0df1c_3051_427d_bbcd_4e72db183be5,
           &v8) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 24LL))(v8, &v5) >= 0 )
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             a2,
             (const GUID *const)&SID_ViewSettings,
             &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
             &ppvOut) >= 0 )
      {
        v4 = v5;
        if ( (v5 & 2) != 0 )
        {
          v6 = 0LL;
          if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 80LL))(
                 ppvOut,
                 &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                 &v6) >= 0 )
            (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 169) + 88LL))(*((_QWORD *)this + 169), v6);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
          v4 = v5;
        }
        if ( (v4 & 1) != 0
          && (*(int (__fastcall **)(void *, _BYTE *, __int64 *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v9, &v6) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD))(**((_QWORD **)this + 169) + 32LL))(
            *((_QWORD *)this + 169),
            v9,
            (unsigned int)v6);
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  }
}
