/*
 * XREFs of ??$try_as@UIWebAccount2@Credentials@Security@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIWebAccount2@Credentials@Security@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1800F7170
 * Callers:
 *     ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x1800F6810 (-GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV-$basi.c)
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1800F8ACC (-Id@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows.c)
 *     ?Properties@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@3@XZ @ 0x180167200 (-Properties@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::try_as<winrt::Windows::Security::Credentials::IWebAccount2,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        _QWORD *a1,
        void (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v4 = 0LL;
    (**a2)(a2, &winrt::impl::guid_v<winrt::Windows::Security::Credentials::IWebAccount2>, &v4);
    *a1 = v4;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
