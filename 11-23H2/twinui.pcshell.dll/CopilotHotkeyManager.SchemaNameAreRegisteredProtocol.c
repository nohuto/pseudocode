/*
 * XREFs of ?SchemaNameAreRegisteredProtocol@CopilotHotkeyManager@@AEAA_NAEBUTargetAppExtensionDetails@@@Z
 * Callers:
 *     ?GetTargetAppExtensionDetails@CopilotHotkeyManager@@AEAA?AUTargetAppExtensionDetails@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$call@AEAV_lambda_1f6603b1e5c109f0f3ba4e8d321f694a_@@@?$factory_cache_entry@UProtocol@StateRepository@Internal@Windows@winrt@@UIProtocolStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1f6603b1e5c109f0f3ba4e8d321f694a_@@@Z
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?A_T$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0Uri@Foundation@Windows@winrt@@QEAA@AEBUhstring@param@3@@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ??R_lambda_1f6603b1e5c109f0f3ba4e8d321f694a_@@QEBA@AEBUIProtocolStatics@StateRepository@Internal@Windows@winrt@@@Z
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?SchemeName@?$consume_Windows_Foundation_IUriRuntimeClass@UIUriRuntimeClass@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Size@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UWindowTabView@Shell@UI@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWindowTabView@Shell@UI@Internal@45@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=15
char __fastcall CopilotHotkeyManager::SchemaNameAreRegisteredProtocol(
        CopilotHotkeyManager *this,
        const struct TargetAppExtensionDetails *a2)
{
  int v3; // esi
  winrt::hstring *v4; // rax
  unsigned __int16 *v5; // rax
  __int64 v6; // r8
  __int64 *v7; // rbx
  _QWORD *v8; // rax
  winrt::hstring *v9; // rax
  unsigned __int16 *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r14
  const unsigned __int16 *v13; // rdx
  const unsigned __int16 *v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // r15d
  int v17; // eax
  struct IUnknown *v18; // rdx
  __int64 v19; // rbx
  int v20; // esi
  __int64 (__fastcall *v21)(__int64, _QWORD, void **); // rdi
  void **v22; // rax
  signed int v23; // eax
  unsigned int v24; // esi
  signed int v25; // eax
  __m128i v26; // xmm6
  __m128i v27; // xmm1
  __int64 v29; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v30; // [rsp+30h] [rbp-D8h]
  __int64 v31; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v32; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v33; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v34; // [rsp+50h] [rbp-B8h]
  volatile signed __int32 *v35; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A8h] BYREF
  volatile signed __int32 *v37; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v38; // [rsp+70h] [rbp-98h] BYREF
  __int64 v39; // [rsp+80h] [rbp-88h]
  volatile signed __int32 *v40; // [rsp+88h] [rbp-80h] BYREF
  volatile signed __int32 *v41; // [rsp+90h] [rbp-78h] BYREF
  volatile signed __int32 *v42; // [rsp+98h] [rbp-70h] BYREF
  volatile signed __int32 *v43; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v44[4]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v45; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v46; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v47[32]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v48[32]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v49[32]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v50[32]; // [rsp+148h] [rbp+40h] BYREF
  unsigned __int16 *v51[4]; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v52[4]; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v53[4]; // [rsp+1A8h] [rbp+A0h] BYREF

  v3 = 0;
  LODWORD(v30) = 0;
  if ( !*((_QWORD *)a2 + 15) )
  {
    return 1;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v47, (const unsigned __int16 *)a2 + 52);
  winrt::Windows::Foundation::Uri::Uri(
    (winrt::Windows::Foundation::Uri *)&v33,
    (const struct winrt::param::hstring *)v47);
  winrt::param::hstring::hstring((winrt::param::hstring *)v48, (const unsigned __int16 *)a2 + 72);
  winrt::Windows::Foundation::Uri::Uri(
    (winrt::Windows::Foundation::Uri *)&v32,
    (const struct winrt::param::hstring *)v48);
  v38 = 0LL;
  v39 = 0LL;
  v4 = (winrt::hstring *)winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::SchemeName(
                           &v33,
                           &v40);
  v5 = (unsigned __int16 *)winrt::hstring::c_str(v4);
  std::wstring::wstring(v52, v5, v6);
  std::vector<std::wstring>::emplace_back<std::wstring>(&v38, (__int64)v52);
  std::wstring::_Tidy_deallocate((__int64)v52);
  winrt::hstring::~hstring(&v40);
  v7 = winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::SchemeName(
         &v32,
         &v42);
  v8 = winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::SchemeName(
         &v33,
         &v41);
  LOBYTE(v7) = winrt::operator==((__int64)v8, v7);
  winrt::hstring::~hstring(&v41);
  winrt::hstring::~hstring(&v42);
  if ( !(_BYTE)v7 )
  {
    v9 = (winrt::hstring *)winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::SchemeName(
                             &v32,
                             &v43);
    v10 = (unsigned __int16 *)winrt::hstring::c_str(v9);
    std::wstring::wstring(v53, v10, v11);
    std::vector<std::wstring>::emplace_back<std::wstring>(&v38, (__int64)v53);
    std::wstring::_Tidy_deallocate((__int64)v53);
    winrt::hstring::~hstring(&v43);
  }
  v12 = v38;
  if ( (_QWORD)v38 == *((_QWORD *)&v38 + 1) )
  {
LABEL_21:
    std::vector<std::wstring>::_Tidy((__int64)&v38);
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v32);
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v33);
    return 1;
  }
  v44[3] = &qword_18098E2F8;
LABEL_6:
  std::wstring::wstring(v51, v12);
  v13 = (const unsigned __int16 *)((char *)a2 + 32);
  if ( *((_QWORD *)a2 + 7) >= 8uLL )
  {
    v13 = (const unsigned __int16 *)*((_QWORD *)a2 + 4);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v50, v13);
  v14 = (const unsigned __int16 *)v51;
  if ( v51[3] >= (unsigned __int16 *)8 )
  {
    v14 = v51[0];
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v49, v14);
  v36 = 0LL;
  v44[0] = &v36;
  v44[1] = v49;
  v44[2] = v50;
  _InterlockedIncrement64(&qword_18098E2F8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Protocol,winrt::Windows::Internal::StateRepository::IProtocolStatics> )
  {
    _lambda_1f6603b1e5c109f0f3ba4e8d321f694a_::operator()(
      v44,
      &v29,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Protocol,winrt::Windows::Internal::StateRepository::IProtocolStatics>);
    _InterlockedDecrement64(&qword_18098E2F8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18098E2F8);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::Protocol,winrt::Windows::Internal::StateRepository::IProtocolStatics>::call<_lambda_1f6603b1e5c109f0f3ba4e8d321f694a_ &>(
      v15,
      &v29,
      v44);
  }
  v3 |= 3u;
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v36);
  if ( (unsigned int)winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::UI::Shell::WindowTabView>,winrt::Windows::Internal::UI::Shell::WindowTabView>::Size(&v29) )
  {
    v16 = 0;
    v17 = winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::UI::Shell::WindowTabView>,winrt::Windows::Internal::UI::Shell::WindowTabView>::Size(&v29);
    LODWORD(v34) = v17;
    v19 = v29;
    while ( v16 != v17 )
    {
      v31 = 0LL;
      v20 = v3 | 8;
      LODWORD(v30) = v20;
      v21 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v19 + 48LL);
      v22 = winrt::put_abi((winrt *)&v31, v18);
      v23 = v21(v19, v16, v22);
      if ( v23 < 0 )
      {
        winrt::throw_hresult(v23);
      }
      v24 = v20 & 0xFFFFFFF3 | 4;
      v37 = 0LL;
      v25 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v31 + 128LL))(v31, &v37);
      if ( v25 < 0 )
      {
        winrt::throw_hresult(v25);
      }
      v35 = v37;
      v3 = v24 | 0x10;
      LODWORD(v30) = v3;
      v26 = *(__m128i *)std::wstring::operator std::basic_string_view<unsigned short>(a2, &v45);
      v27 = *(__m128i *)winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)&v35, &v46);
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(
             (char *)v27.m128i_i64[0],
             _mm_srli_si128(v27, 8).m128i_i64[0],
             (char *)v26.m128i_i64[0],
             _mm_srli_si128(v26, 8).m128i_i64[0]) )
      {
        winrt::hstring::~hstring(&v35);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v31);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v29);
        std::wstring::_Tidy_deallocate((__int64)v51);
        v12 += 32LL;
        if ( v12 != *((_QWORD *)&v38 + 1) )
        {
          goto LABEL_6;
        }
        goto LABEL_21;
      }
      winrt::hstring::~hstring(&v35);
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v31);
      ++v16;
      v17 = v34;
    }
  }
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v29);
  std::wstring::_Tidy_deallocate((__int64)v51);
  std::vector<std::wstring>::_Tidy((__int64)&v38);
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v32);
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v33);
  return 0;
}
