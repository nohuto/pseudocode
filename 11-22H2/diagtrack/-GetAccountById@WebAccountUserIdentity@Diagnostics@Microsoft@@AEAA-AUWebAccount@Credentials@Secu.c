/*
 * XREFs of ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1800D3B3C
 * Callers:
 *     ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x1800D3240 (-GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV-$basi.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18003AF10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800D29B4 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1800D33FC (-GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentia.c)
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1800D36B0 (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800D41C8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18010D8B0 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18014F1F0 (-Id@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows.c)
 *     ?GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18021B154 (-GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetAccountById(
        Microsoft::Diagnostics::WebAccountUserIdentity *this,
        _QWORD *a2,
        unsigned __int16 **a3,
        _BYTE *a4)
{
  char v8; // di
  __int64 v9; // r8
  __int64 v10; // rax
  __m128i *v11; // rax
  bool v12; // si
  __int64 v13; // rax
  __m128i *v14; // rax
  bool v15; // si
  __int64 v16; // rax
  __int64 v18; // [rsp+28h] [rbp-28h] BYREF
  __m128i v19; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v20[16]; // [rsp+40h] [rbp-10h] BYREF

  v8 = 0;
  v18 = 0LL;
  v12 = 0;
  if ( (int)Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount(
              this,
              (struct winrt::Windows::Security::Credentials::WebAccount *)&v18) >= 0 )
  {
    v10 = winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Id(
            &v18,
            &v19);
    v8 = 1;
    v11 = (__m128i *)winrt::hstring::operator std::wstring_view(v10, v20);
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(
           v11->m128i_i64[0],
           _mm_srli_si128(*v11, 8).m128i_i64[0],
           *a3,
           _mm_srli_si128(*(__m128i *)a3, 8).m128i_i64[0]) )
    {
      v12 = 1;
    }
  }
  if ( (v8 & 1) != 0 )
  {
    v8 &= ~1u;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v19);
  }
  if ( v12 )
    goto LABEL_19;
  v15 = 0;
  if ( (int)Microsoft::Diagnostics::WebAccountUserIdentity::GetDefaultAccount(
              this,
              (struct winrt::Windows::Security::Credentials::WebAccount *)&v18,
              v9) >= 0 )
  {
    v13 = winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Id(
            &v18,
            &v19);
    v8 |= 4u;
    v14 = (__m128i *)winrt::hstring::operator std::wstring_view(v13, v20);
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(
           v14->m128i_i64[0],
           _mm_srli_si128(*v14, 8).m128i_i64[0],
           *a3,
           _mm_srli_si128(*(__m128i *)a3, 8).m128i_i64[0]) )
    {
      v15 = 1;
    }
  }
  if ( (v8 & 4) != 0 )
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v19);
  if ( v15 )
  {
LABEL_19:
    *a4 = 1;
    *a2 = v18;
  }
  else
  {
    v19 = *(__m128i *)a3;
    if ( (int)Microsoft::Diagnostics::WebAccountUserIdentity::GetSecondaryAccount(this, &v19, &v18) < 0 )
    {
      *a2 = 0LL;
    }
    else
    {
      *a4 = 0;
      v16 = v18;
      v18 = 0LL;
      *a2 = v16;
    }
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v18);
  }
  return a2;
}
