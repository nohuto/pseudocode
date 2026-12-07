/*
 * XREFs of _anonymous_namespace_::details::IUnknown_SetOptions
 * Callers:
 *     _lambda_6b155c229b388e0e3707e7494e8c5033_::operator()
 * Callees:
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
      55LL,
      (__int64)"shell\\shell32\\rundlg.cpp",
      (const char *)(unsigned int)v4);
  }
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v7);
  return v5;
}
