/*
 * XREFs of ?_GetDefaultAdapterLuid@Composition@@IEAAJPEAU_LUID@@@Z @ 0x180161214
 * Callers:
 *     ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x1801600BC (-GetDefaultDevice@Composition@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FD5A8 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ?_EnsureDXGIFactory@Composition@@IEAAJAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x180161130 (-_EnsureDXGIFactory@Composition@@IEAAJAEAV-$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Composition::_GetDefaultAdapterLuid(Composition *this, struct _LUID *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rdx
  __int64 *v9; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v11[296]; // [rsp+30h] [rbp-D0h] BYREF
  struct _LUID v12; // [rsp+158h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v9 = 0LL;
  v3 = Composition::_EnsureDXGIFactory((__int64)this, (__int64 *)&v9);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v10 = 0LL;
    v5 = *v9;
    v10 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v5 + 96))(v9, 0LL, &v10);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v10 + 80LL))(v10, v11);
      v4 = v6;
      if ( v6 >= 0 )
      {
        *a2 = v12;
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v10);
        v4 = 0;
        goto LABEL_9;
      }
      v7 = 274LL;
    }
    else
    {
      v7 = 271LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v6);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10C,
      (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v3);
  }
LABEL_9:
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v9);
  return v4;
}
