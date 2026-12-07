/*
 * XREFs of ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ
 * Callers:
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBUhresult_error@winrt@@PEAG_K@Z
 * Callees:
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?message_from_hresult@impl@winrt@@YA?AUhstring@2@Uhresult@2@@Z
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SysStringLen_0
 */

struct winrt::impl::hstring_header **__fastcall winrt::hresult_error::message(
        __int64 a1,
        struct winrt::impl::hstring_header **a2)
{
  __int64 v2; // r14
  unsigned int (__fastcall *v5)(__int64, BSTR *, int *, BSTR *, OLECHAR **); // rbx
  UINT v6; // eax
  winrt::impl *v7; // rdx
  BSTR pbstr; // [rsp+30h] [rbp-30h] BYREF
  BSTR v10; // [rsp+38h] [rbp-28h] BYREF
  int v11; // [rsp+40h] [rbp-20h] BYREF
  OLECHAR *v12; // [rsp+48h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  if ( !v2 )
  {
    goto LABEL_9;
  }
  v11 = 0;
  v10 = 0LL;
  pbstr = 0LL;
  v12 = 0LL;
  v5 = *(unsigned int (__fastcall **)(__int64, BSTR *, int *, BSTR *, OLECHAR **))(*(_QWORD *)v2 + 24LL);
  winrt::handle_type<winrt::impl::bstr_traits>::close(&v12);
  winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
  winrt::handle_type<winrt::impl::bstr_traits>::close(&v10);
  if ( v5(v2, &v10, &v11, &pbstr, &v12) || v11 != *(_DWORD *)(a1 + 12) )
  {
    winrt::handle_type<winrt::impl::bstr_traits>::close(&v12);
    winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
    winrt::handle_type<winrt::impl::bstr_traits>::close(&v10);
LABEL_9:
    winrt::impl::message_from_hresult(a2, *(_DWORD *)(a1 + 12));
    return a2;
  }
  if ( pbstr )
  {
    v6 = SysStringLen_0(pbstr);
    v7 = (winrt::impl *)pbstr;
  }
  else
  {
    v6 = SysStringLen_0(v10);
    v7 = (winrt::impl *)v10;
  }
  winrt::impl::trim_hresult_message(a2, v7, v6);
  winrt::handle_type<winrt::impl::bstr_traits>::close(&v12);
  winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
  winrt::handle_type<winrt::impl::bstr_traits>::close(&v10);
  return a2;
}
