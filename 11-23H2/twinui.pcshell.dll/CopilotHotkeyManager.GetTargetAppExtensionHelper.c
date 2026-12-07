/*
 * XREFs of ?GetTargetAppExtensionHelper@CopilotHotkeyManager@@AEAA?AUPropertyDetails@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPropertySet@Collections@Foundation@Windows@winrt@@@Z
 * Callers:
 *     ?GetTargetAppExtensionDetails@CopilotHotkeyManager@@AEAA?AUTargetAppExtensionDetails@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??$unbox_value_or@Uhstring@winrt@@$0A@@winrt@@YA?AUhstring@0@AEBUIInspectable@Foundation@Windows@0@AEBU1param@0@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=9
__m128i *__fastcall CopilotHotkeyManager::GetTargetAppExtensionHelper(
        __int64 a1,
        __m128i *a2,
        const unsigned __int16 *a3,
        winrt::impl *a4)
{
  __m128i si128; // xmm6
  void (__fastcall ***v8)(_QWORD, void *, _QWORD); // rcx
  void (__fastcall ***v9)(_QWORD, void *, __int64 *); // rdi
  winrt *v10; // rax
  winrt::hstring *v11; // rax
  unsigned __int16 *v12; // rax
  __int64 v13; // r8
  wchar_t *v14; // rdx
  __int64 v15; // r8
  winrt *v16; // rax
  winrt::hstring *v17; // rax
  unsigned __int16 *v18; // rax
  unsigned __int64 v19; // r8
  void (__fastcall ***v21)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-E0h] BYREF
  __m128i *v22; // [rsp+30h] [rbp-D8h] BYREF
  volatile signed __int32 *v23; // [rsp+38h] [rbp-D0h] BYREF
  void (__fastcall ***v24)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-C8h] BYREF
  char v25[8]; // [rsp+50h] [rbp-B8h] BYREF
  winrt::impl *v26[5]; // [rsp+58h] [rbp-B0h] BYREF
  winrt::impl *v27[4]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v28[5]; // [rsp+A0h] [rbp-68h] BYREF
  __m128i v29; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v30; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v31; // [rsp+E8h] [rbp-20h]
  wchar_t String[16]; // [rsp+F0h] [rbp-18h] BYREF

  v22 = a2;
  v28[4] = a3;
  v26[4] = a4;
  v29.m128i_i64[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v30 = si128;
  v31 = 0LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)String, a3);
  if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::HasKey(
         (void (__fastcall ****)(_QWORD, void *, __int64 *))a4,
         String) )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v28, a3);
    v8 = *(void (__fastcall ****)(_QWORD, void *, _QWORD))winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Lookup(
                                                            (void (__fastcall ****)(_QWORD, void *, __int64 *))a4,
                                                            (winrt *)v25,
                                                            v28);
    if ( v8 )
    {
      v24 = 0LL;
      (**v8)(v8, &winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IPropertySet>, &v24);
      v9 = v24;
      v21 = v24;
    }
    else
    {
      v21 = 0LL;
      v9 = 0LL;
    }
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)v25);
    if ( v9 )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)String, L"@MessageWParam");
      if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::HasKey(
             &v21,
             String) )
      {
        LOBYTE(v31) = 1;
        winrt::param::hstring::hstring((winrt::param::hstring *)v26, L"0");
        winrt::param::hstring::hstring((winrt::param::hstring *)v27, L"@MessageWParam");
        v10 = winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Lookup(
                &v21,
                (winrt *)&v22,
                v27);
        v11 = winrt::unbox_value_or<winrt::hstring,0>(
                (winrt::hstring *)&v23,
                (void (__fastcall ****)(_QWORD, void *, __int64 *))v10,
                v26);
        v12 = (unsigned __int16 *)winrt::hstring::c_str(v11);
        std::wstring::wstring(String, v12, v13);
        HIDWORD(v31) = std::stoi(String, v14, v15);
        std::wstring::_Tidy_deallocate((__int64)String);
        winrt::hstring::~hstring(&v23);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v22);
      }
      winrt::param::hstring::hstring((winrt::param::hstring *)v26, L"#text");
      if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::HasKey(
             &v21,
             v26) )
      {
        winrt::param::hstring::hstring((winrt::param::hstring *)v27, &Buffer);
        winrt::param::hstring::hstring((winrt::param::hstring *)v26, L"#text");
        v16 = winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Lookup(
                &v21,
                (winrt *)&v23,
                v26);
        v17 = winrt::unbox_value_or<winrt::hstring,0>(
                (winrt::hstring *)&v22,
                (void (__fastcall ****)(_QWORD, void *, __int64 *))v16,
                v27);
        v18 = (unsigned __int16 *)winrt::hstring::c_str(v17);
        v19 = -1LL;
        do
        {
          ++v19;
        }
        while ( v18[v19] );
        std::wstring::assign((void **)&v29, v18, v19);
        winrt::hstring::~hstring((volatile signed __int32 **)&v22);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v23);
        si128 = _mm_loadu_si128(&v30);
      }
    }
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v21);
  }
  *a2 = v29;
  a2[1] = si128;
  v30 = _mm_load_si128((const __m128i *)&_xmm);
  v29.m128i_i16[0] = 0;
  a2[2].m128i_i8[0] = v31;
  a2[2].m128i_i32[1] = HIDWORD(v31);
  std::wstring::_Tidy_deallocate((__int64)&v29);
  std::wstring::_Tidy_deallocate((__int64)a3);
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>(a4);
  return a2;
}
