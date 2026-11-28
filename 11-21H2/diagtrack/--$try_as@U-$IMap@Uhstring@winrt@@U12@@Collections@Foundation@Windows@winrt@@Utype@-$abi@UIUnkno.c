/*
 * XREFs of ??$try_as@U?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AU?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1800F98FC
 * Callers:
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x180026588 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UClientAttributes@Flighting@Internal@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA_NAEBUhstring@param@3@0@Z @ 0x1800F9888 (-Insert@-$consume_Windows_Foundation_Collections_IMap@UClientAttributes@Flighting@Internal@Windo.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::try_as<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        _QWORD *a1,
        void (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v4 = 0LL;
    (**a2)(a2, &winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>>, &v4);
    *a1 = v4;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
