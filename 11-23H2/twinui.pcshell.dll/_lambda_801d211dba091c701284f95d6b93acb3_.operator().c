/*
 * XREFs of ??R_lambda_801d211dba091c701284f95d6b93acb3_@@QEBA@AEBUIDockedStartControllerFactory@Implementation@StartScreen@UI@WindowsUdk@winrt@@@Z
 * Callers:
 *     ??$call@AEAV_lambda_801d211dba091c701284f95d6b93acb3_@@@?$factory_cache_entry@UDockedStartController@Implementation@StartScreen@UI@WindowsUdk@winrt@@UIDockedStartControllerFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_801d211dba091c701284f95d6b93acb3_@@@Z
 *     ??0DockedStartController@Implementation@StartScreen@UI@WindowsUdk@winrt@@QEAA@XZ
 * Callees:
 *     ??B?$bind_out@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@QEBAPEAPEAXXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall _lambda_801d211dba091c701284f95d6b93acb3_::operator()(_QWORD *a1, _QWORD *a2, __int64 *a3)
{
  __int64 v3; // rsi
  _QWORD *v5; // rbx
  __int64 (__fastcall *v6)(__int64, _QWORD, winrt::Windows::Foundation::IUnknown *, __int64 *); // rdi
  winrt::Windows::Foundation::IUnknown *v7; // rax
  signed int v8; // eax
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  winrt::Windows::Foundation::IUnknown *v11; // [rsp+70h] [rbp+18h] BYREF

  v3 = *a3;
  v10 = 0LL;
  v5 = (_QWORD *)*a1;
  v6 = *(__int64 (__fastcall **)(__int64, _QWORD, winrt::Windows::Foundation::IUnknown *, __int64 *))(*(_QWORD *)v3 + 48LL);
  v11 = (winrt::Windows::Foundation::IUnknown *)a1[1];
  v7 = winrt::impl::bind_out<winrt::Windows::Foundation::IInspectable>::operator void * *(&v11);
  v8 = v6(v3, *v5, v7, &v10);
  if ( v8 < 0 )
  {
    winrt::throw_hresult(v8);
  }
  *a2 = v10;
  return a2;
}
