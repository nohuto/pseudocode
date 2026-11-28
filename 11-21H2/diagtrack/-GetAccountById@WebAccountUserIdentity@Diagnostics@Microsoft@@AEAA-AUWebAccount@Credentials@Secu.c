/*
 * XREFs of ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1800F54EC
 * Callers:
 *     ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x1800F6810 (-GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV-$basi.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800B1C10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800F5708 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1800F6A20 (-GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentia.c)
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1800F6CD8 (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F7F44 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1800F8ACC (-Id@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801583E8 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ?GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1802CCCDC (-GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetAccountById(
        Microsoft::Diagnostics::WebAccountUserIdentity *this,
        _QWORD *a2,
        unsigned __int16 **a3,
        _BYTE *a4)
{
  char v8; // di
  __int64 v9; // rax
  __m128i *v10; // rax
  bool v11; // si
  __int64 v12; // rax
  __m128i *v13; // rax
  bool v14; // si
  __int64 v15; // rax
  __int64 v17; // [rsp+28h] [rbp-28h] BYREF
  __m128i v18; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v19[16]; // [rsp+40h] [rbp-10h] BYREF

  v8 = 0;
  v17 = 0LL;
  v11 = 0;
  if ( Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount(
         this,
         (struct winrt::Windows::Security::Credentials::WebAccount *)&v17) >= 0 )
  {
    v9 = winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Id(
           &v17,
           &v18);
    v8 = 1;
    v10 = (__m128i *)winrt::hstring::operator std::wstring_view(v9, v19);
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(
           v10->m128i_i64[0],
           _mm_srli_si128(*v10, 8).m128i_i64[0],
           *a3,
           _mm_srli_si128(*(__m128i *)a3, 8).m128i_i64[0]) )
    {
      v11 = 1;
    }
  }
  if ( (v8 & 1) != 0 )
  {
    v8 &= ~1u;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v18);
  }
  if ( v11 )
    goto LABEL_19;
  v14 = 0;
  if ( Microsoft::Diagnostics::WebAccountUserIdentity::GetDefaultAccount(
         this,
         (struct winrt::Windows::Security::Credentials::WebAccount *)&v17) >= 0 )
  {
    v12 = winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Id(
            &v17,
            &v18);
    v8 |= 4u;
    v13 = (__m128i *)winrt::hstring::operator std::wstring_view(v12, v19);
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(
           v13->m128i_i64[0],
           _mm_srli_si128(*v13, 8).m128i_i64[0],
           *a3,
           _mm_srli_si128(*(__m128i *)a3, 8).m128i_i64[0]) )
    {
      v14 = 1;
    }
  }
  if ( (v8 & 4) != 0 )
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v18);
  if ( v14 )
  {
LABEL_19:
    *a4 = 1;
    *a2 = v17;
  }
  else
  {
    v18 = *(__m128i *)a3;
    if ( (int)Microsoft::Diagnostics::WebAccountUserIdentity::GetSecondaryAccount(this, &v18, &v17) < 0 )
    {
      *a2 = 0LL;
    }
    else
    {
      *a4 = 0;
      v15 = v17;
      v17 = 0LL;
      *a2 = v15;
    }
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v17);
  }
  return a2;
}
