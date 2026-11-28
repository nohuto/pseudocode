/*
 * XREFs of ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x18017FA0C
 * Callers:
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBUhresult_error@winrt@@PEAG_K@Z @ 0x18017F93C (-MaybeGetExceptionString@details@wil@@YAXAEBUhresult_error@winrt@@PEAG_K@Z.c)
 * Callees:
 *     SysStringLen_0 @ 0x18000DC8F (SysStringLen_0.c)
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180101480 (-close@-$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?message_from_hresult@impl@winrt@@YA?AUhstring@2@Uhresult@2@@Z @ 0x1801019DC (-message_from_hresult@impl@winrt@@YA-AUhstring@2@Uhresult@2@@Z.c)
 *     ?put@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAPEAPEAGXZ @ 0x180101CAC (-put@-$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAPEAPEAGXZ.c)
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z @ 0x1801022D4 (-trim_hresult_message@impl@winrt@@YA-AUhstring@2@QEBGI@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

winrt::hstring *__fastcall winrt::hresult_error::message(__int64 a1, winrt::hstring *a2)
{
  __int64 v2; // r12
  unsigned int (__fastcall *v5)(__int64, OLECHAR **, int *, OLECHAR **, OLECHAR **); // rsi
  OLECHAR **v6; // rdi
  OLECHAR **v7; // rbx
  OLECHAR **v8; // rax
  UINT v9; // eax
  winrt::impl *v10; // rdx
  OLECHAR *v12[2]; // [rsp+30h] [rbp-10h] BYREF
  int v13; // [rsp+80h] [rbp+40h] BYREF
  BSTR pbstr; // [rsp+90h] [rbp+50h] BYREF
  BSTR v15; // [rsp+98h] [rbp+58h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  if ( !v2 )
    goto LABEL_9;
  v13 = 0;
  v15 = 0LL;
  pbstr = 0LL;
  v12[0] = 0LL;
  v5 = *(unsigned int (__fastcall **)(__int64, OLECHAR **, int *, OLECHAR **, OLECHAR **))(*(_QWORD *)v2 + 24LL);
  v6 = winrt::handle_type<winrt::impl::bstr_traits>::put(v12);
  v7 = winrt::handle_type<winrt::impl::bstr_traits>::put(&pbstr);
  v8 = winrt::handle_type<winrt::impl::bstr_traits>::put(&v15);
  if ( v5(v2, v8, &v13, v7, v6) || v13 != *(_DWORD *)(a1 + 12) )
  {
    winrt::handle_type<winrt::impl::bstr_traits>::close(v12);
    winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
    winrt::handle_type<winrt::impl::bstr_traits>::close(&v15);
LABEL_9:
    winrt::impl::message_from_hresult((__int64)a2, *(_DWORD *)(a1 + 12));
    return a2;
  }
  if ( pbstr )
  {
    v9 = SysStringLen_0(pbstr);
    v10 = (winrt::impl *)pbstr;
  }
  else
  {
    v9 = SysStringLen_0(v15);
    v10 = (winrt::impl *)v15;
  }
  winrt::impl::trim_hresult_message(a2, v10, v9);
  winrt::handle_type<winrt::impl::bstr_traits>::close(v12);
  winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
  winrt::handle_type<winrt::impl::bstr_traits>::close(&v15);
  return a2;
}
