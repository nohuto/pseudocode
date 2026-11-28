/*
 * XREFs of _anonymous_namespace_::details::IUnknown_SetOptions @ 0x180112760
 * Callers:
 *     _lambda_6b155c229b388e0e3707e7494e8c5033_::operator() @ 0x180111300 (_lambda_6b155c229b388e0e3707e7494e8c5033_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FD5A8 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall anonymous_namespace_::details::IUnknown_SetOptions(
        int (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        unsigned int a2)
{
  int (__fastcall **v3)(_QWORD, GUID *, __int64 *); // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *a1;
  v7 = 0LL;
  if ( (*v3)(a1, &GUID_470141a0_5186_11d2_bbb6_0060977b464c, &v7) < 0
    || (v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, a2), v5 = v4, v4 >= 0) )
  {
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37,
      (int)"shell\\shell32\\rundlg.cpp",
      (const char *)(unsigned int)v4);
  }
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v7);
  return v5;
}
