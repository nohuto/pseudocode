/*
 * XREFs of ?Insert@?$consume_Windows_Foundation_Collections_IMap@UClientAttributes@Flighting@Internal@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA_NAEBUhstring@param@3@0@Z @ 0x1800F9888
 * Callers:
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x180026588 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F82DC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$try_as@U?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AU?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1800F98FC (--$try_as@U-$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Utype@-$abi@UIUnkno.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::hstring,winrt::hstring>::Insert(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  int v5; // eax
  char v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0;
  winrt::impl::try_as<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v8,
    *a1);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, char *))(*(_QWORD *)v8 + 80LL))(v8, *a2, *a3, &v7);
  winrt::check_hresult(v5);
  winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v8);
  return v7;
}
