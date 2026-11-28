/*
 * XREFs of ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x1801412F0
 * Callers:
 *     _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$3 @ 0x180243FEA (_wil--details--ResultFromCaughtException_CppWinRt_--_1_--catch$3.c)
 *     _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$9 @ 0x180244286 (_wil--details--ResultFromCaughtException_CppWinRt_--_1_--catch$9.c)
 * Callees:
 *     WINRT_IMPL_SysFreeString @ 0x18001038B (WINRT_IMPL_SysFreeString.c)
 *     SysStringLen_0 @ 0x1800105B9 (SysStringLen_0.c)
 *     ??0hstring@winrt@@QEAA@PEBGI@Z @ 0x18012A930 (--0hstring@winrt@@QEAA@PEBGI@Z.c)
 *     ?message_from_hresult@impl@winrt@@YA?AUhstring@2@Uhresult@2@@Z @ 0x18012F25C (-message_from_hresult@impl@winrt@@YA-AUhstring@2@Uhresult@2@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
winrt::hstring *__fastcall winrt::hresult_error::message(__int64 a1, winrt::hstring *a2)
{
  __int64 v4; // rcx
  UINT v5; // ebx
  const unsigned __int16 *v6; // r14
  OLECHAR *i; // rsi
  OLECHAR *j; // rsi
  BSTR v10[2]; // [rsp+30h] [rbp-10h] BYREF
  int v11; // [rsp+70h] [rbp+30h] BYREF
  BSTR pbstr; // [rsp+80h] [rbp+40h] BYREF
  BSTR bstrString; // [rsp+88h] [rbp+48h] BYREF

  v4 = *(_QWORD *)(a1 + 16);
  if ( !v4 )
  {
LABEL_24:
    winrt::impl::message_from_hresult(a2, *(_DWORD *)(a1 + 12));
    return a2;
  }
  v11 = 0;
  v10[0] = 0LL;
  pbstr = 0LL;
  bstrString = 0LL;
  if ( (*(unsigned int (__fastcall **)(__int64, BSTR *, int *, BSTR *, BSTR *))(*(_QWORD *)v4 + 24LL))(
         v4,
         v10,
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
    if ( v10[0] )
      WINRT_IMPL_SysFreeString(v10[0]);
    goto LABEL_24;
  }
  if ( pbstr )
  {
    v5 = SysStringLen_0(pbstr);
    v6 = (const unsigned __int16 *)pbstr;
    for ( i = &pbstr[v5 - 1]; v5; --v5 )
    {
      if ( !(unsigned int)_o_iswspace((unsigned __int16)*i) )
        break;
      --i;
    }
  }
  else
  {
    v5 = SysStringLen_0(v10[0]);
    v6 = (const unsigned __int16 *)v10[0];
    for ( j = &v10[0][v5 - 1]; v5; --v5 )
    {
      if ( !(unsigned int)_o_iswspace((unsigned __int16)*j) )
        break;
      --j;
    }
  }
  winrt::hstring::hstring(a2, v6, v5);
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
  if ( v10[0] )
    WINRT_IMPL_SysFreeString(v10[0]);
  return a2;
}
