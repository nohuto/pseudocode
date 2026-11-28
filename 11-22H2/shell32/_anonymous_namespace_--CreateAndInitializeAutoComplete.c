/*
 * XREFs of _anonymous_namespace_::CreateAndInitializeAutoComplete @ 0x1801115C4
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18031CB70 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FD5A8 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ??$query@UIAutoCompletePriv@@@?$com_ptr_t@UIAutoComplete2@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIAutoCompletePriv@@Uerr_exception_policy@wil@@@1@XZ @ 0x18011109C (--$query@UIAutoCompletePriv@@@-$com_ptr_t@UIAutoComplete2@@Uerr_exception_policy@wil@@@wil@@QEBA.c)
 *     _lambda_6b155c229b388e0e3707e7494e8c5033_::operator() @ 0x180111300 (_lambda_6b155c229b388e0e3707e7494e8c5033_--operator().c)
 *     _anonymous_namespace_::details::UpdateAutoCompleteFlags @ 0x180113248 (_anonymous_namespace_--details--UpdateAutoCompleteFlags.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall anonymous_namespace_::CreateAndInitializeAutoComplete(__int64 a1)
{
  unsigned int updated; // r14d
  __int64 v3; // rdi
  unsigned int v4; // ebx
  HRESULT v5; // eax
  __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  LPVOID *v11[3]; // [rsp+38h] [rbp-48h] BYREF
  int v12; // [rsp+50h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-28h] BYREF
  __int64 v14; // [rsp+60h] [rbp-20h] BYREF
  int v15; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v12 = 0;
  updated = anonymous_namespace_::details::UpdateAutoCompleteFlags(a1, &v12);
  v15 = v12;
  v12 = 23;
  v14 = 0LL;
  v11[0] = (LPVOID *)&v14;
  v11[1] = (LPVOID *)&v12;
  v11[2] = (LPVOID *)&v15;
  lambda_6b155c229b388e0e3707e7494e8c5033_::operator()(v11);
  v3 = v14;
  v14 = 0LL;
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v14);
  v10 = v3;
  if ( v3 )
  {
    ppv = 0LL;
    v5 = CoCreateInstance(&CLSID_AutoComplete, 0LL, 1u, &GUID_eac04bc0_3791_11d2_bb95_0060977b464c, &ppv);
    v4 = v5;
    if ( v5 >= 0 )
    {
      if ( SHPinDllOfCLSID(&CLSID_ACListISF) && SHPinDllOfCLSID(&CLSID_AutoComplete) )
      {
        wil::com_ptr_t<IAutoComplete2,wil::err_exception_policy>::query<IAutoCompletePriv>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&ppv,
          &v14);
        if ( v14 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 40LL))(v14, a1);
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v14);
        v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
               ppv,
               a1,
               v3,
               0LL,
               0LL);
        v4 = v8;
        if ( v8 >= 0 )
        {
          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, updated);
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&ppv);
          v4 = 0;
          goto LABEL_14;
        }
        v6 = (unsigned int)v8;
        v7 = 237LL;
      }
      else
      {
        v4 = -2147467259;
        v6 = 2147500037LL;
        v7 = 230LL;
      }
    }
    else
    {
      v6 = (unsigned int)v5;
      v7 = 229LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v7, (int)"shell\\shell32\\rundlg.cpp", (const char *)v6);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&ppv);
    goto LABEL_14;
  }
  v4 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE0,
    (int)"shell\\shell32\\rundlg.cpp",
    (const char *)0x8007000ELL);
LABEL_14:
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v10);
  return v4;
}
