/*
 * XREFs of ?Invoke@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18033EF80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSortOrderCommand::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT v4; // edi
  WPARAM v5; // r8
  int v6; // ecx
  int v7; // ecx
  HWND hWnd; // [rsp+20h] [rbp-28h] BYREF
  void *v10; // [rsp+28h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  ppvOut = 0LL;
  v4 = IUnknown_QueryService(*(this - 1), &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &hWnd);
    if ( v4 >= 0 )
    {
      v5 = 0LL;
      if ( *((_DWORD *)this + 17) == -1 )
      {
        v7 = *((_DWORD *)this + 16);
        if ( v7 )
        {
          if ( v7 == 1 )
            v5 = 30209LL;
        }
        else
        {
          v5 = 31489LL;
        }
      }
      else if ( *((_DWORD *)this + 17) == 1 )
      {
        v6 = *((_DWORD *)this + 16);
        if ( v6 )
        {
          if ( v6 == 1 )
            v5 = 30208LL;
        }
        else
        {
          v5 = 31488LL;
        }
      }
      SendMessageW(hWnd, 0x111u, v5, 0LL);
      v10 = 0LL;
      if ( IUnknown_QueryService(
             *(this - 1),
             &GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
             &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
             &v10) >= 0 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, 0LL);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
