/*
 * XREFs of _anonymous_namespace_::CreateAndInitializeAutoComplete
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$query@UIAutoCompletePriv@@@?$com_ptr_t@UIAutoComplete2@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIAutoCompletePriv@@Uerr_exception_policy@wil@@@1@XZ
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::details::UpdateAutoCompleteFlags
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_6b155c229b388e0e3707e7494e8c5033_::operator()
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
      if ( SHPinDllOfCLSID((__int64)&CLSID_ACListISF) && SHPinDllOfCLSID((__int64)&CLSID_AutoComplete) )
      {
        wil::com_ptr_t<IAutoComplete2,wil::err_exception_policy>::query<IAutoCompletePriv>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&ppv,
          &v14);
        if ( v14 )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 40LL))(v14, a1);
        }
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
    wil::details::in1diag3::Return_Hr(retaddr, v7, (__int64)"shell\\shell32\\rundlg.cpp", (const char *)v6);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&ppv);
    goto LABEL_14;
  }
  v4 = -2147024882;
  wil::details::in1diag3::Return_Hr(retaddr, 224LL, (__int64)"shell\\shell32\\rundlg.cpp", (const char *)0x8007000ELL);
LABEL_14:
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v10);
  return v4;
}
