/*
 * XREFs of _anonymous_namespace_::details::InitializeAndAddACLMRU @ 0x180114228
 * Callers:
 *     _lambda_6b155c229b388e0e3707e7494e8c5033_::operator() @ 0x180112D10 (_lambda_6b155c229b388e0e3707e7494e8c5033_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FDC58 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall anonymous_namespace_::details::InitializeAndAddACLMRU(__int64 a1, __int64 a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall **v6)(LPVOID, GUID *, __int64 *); // rax
  int v7; // eax
  __int64 v8; // rdx
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  ppv = 0LL;
  v4 = CoCreateInstance(&CLSID_ACLCustomMRU, 0LL, 1u, &GUID_00000000_0000_0000_c000_000000000046, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    v6 = *(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
    v10 = 0LL;
    v7 = (*v6)(ppv, &GUID_f729fc5e_8769_4f3e_bdb2_d7b50fd2275b, &v10);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, a2, 26LL);
      v5 = v7;
      if ( v7 >= 0 )
      {
        (*(void (__fastcall **)(__int64, LPVOID))(*(_QWORD *)a1 + 24LL))(a1, ppv);
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v10);
        v5 = 0;
        goto LABEL_9;
      }
      v8 = 69LL;
    }
    else
    {
      v8 = 68LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\shell32\\rundlg.cpp",
      (const char *)(unsigned int)v7);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41,
      (int)"shell\\shell32\\rundlg.cpp",
      (const char *)(unsigned int)v4);
  }
LABEL_9:
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&ppv);
  return v5;
}
