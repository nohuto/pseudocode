/*
 * XREFs of ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x1801F0B50
 * Callers:
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBUhresult_error@winrt@@PEAG_K@Z @ 0x1801EEFF8 (-MaybeGetExceptionString@details@wil@@YAXAEBUhresult_error@winrt@@PEAG_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     WINRT_IMPL_SysFreeString @ 0x18010AFB0 (WINRT_IMPL_SysFreeString.c)
 *     SysStringLen_0 @ 0x18010B2F5 (SysStringLen_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?message_from_hresult@impl@winrt@@YA?AUhstring@2@Uhresult@2@@Z @ 0x1801F0C98 (-message_from_hresult@impl@winrt@@YA-AUhstring@2@Uhresult@2@@Z.c)
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z @ 0x1801F0E3C (-trim_hresult_message@impl@winrt@@YA-AUhstring@2@QEBGI@Z.c)
 */

__int64 __fastcall winrt::hresult_error::message(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  UINT v5; // eax
  BSTR v6; // rdx
  BSTR pbstr; // [rsp+30h] [rbp-30h] BYREF
  BSTR bstrString; // [rsp+38h] [rbp-28h] BYREF
  BSTR v10; // [rsp+40h] [rbp-20h] BYREF
  int v11; // [rsp+48h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(a1 + 16);
  if ( !v4 )
  {
LABEL_19:
    winrt::impl::message_from_hresult(a2, *(unsigned int *)(a1 + 12));
    return a2;
  }
  v11 = 0;
  v10 = 0LL;
  pbstr = 0LL;
  bstrString = 0LL;
  if ( (*(unsigned int (__fastcall **)(__int64, BSTR *, int *, BSTR *, BSTR *))(*(_QWORD *)v4 + 24LL))(
         v4,
         &v10,
         &v11,
         &pbstr,
         &bstrString)
    || v11 != *(_DWORD *)(a1 + 12) )
  {
    if ( bstrString )
    {
      WINRT_IMPL_SysFreeString(bstrString);
      bstrString = 0LL;
    }
    if ( pbstr )
    {
      WINRT_IMPL_SysFreeString(pbstr);
      pbstr = 0LL;
    }
    if ( v10 )
      WINRT_IMPL_SysFreeString(v10);
    goto LABEL_19;
  }
  if ( pbstr )
  {
    v5 = SysStringLen_0(pbstr);
    v6 = pbstr;
  }
  else
  {
    v5 = SysStringLen_0(v10);
    v6 = v10;
  }
  winrt::impl::trim_hresult_message(a2, v6, v5);
  if ( bstrString )
  {
    WINRT_IMPL_SysFreeString(bstrString);
    bstrString = 0LL;
  }
  if ( pbstr )
  {
    WINRT_IMPL_SysFreeString(pbstr);
    pbstr = 0LL;
  }
  if ( v10 )
    WINRT_IMPL_SysFreeString(v10);
  return a2;
}
