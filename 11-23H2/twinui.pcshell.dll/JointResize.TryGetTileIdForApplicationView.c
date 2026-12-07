/*
 * XREFs of ?TryGetTileIdForApplicationView@JointResize@@AEAA?AUTileId@StartScreen@UI@WindowsUdk@winrt@@PEAUIApplicationView@@@Z
 * Callers:
 *     JointResize::TagViewWithLogoAsync$_ResumeCoro$1
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z
 *     ??$call@AEAV_lambda_8c93f79d967566fb00a2a4bc6e814545_@@@?$factory_cache_entry@UTileId@StartScreen@UI@WindowsUdk@winrt@@UITileIdStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_8c93f79d967566fb00a2a4bc6e814545_@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?FromAppUserModelId@?$consume_WindowsUdk_UI_StartScreen_ITileIdStatics@UITileIdStatics@StartScreen@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall JointResize::TryGetTileIdForApplicationView(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // rdi
  __int64 v4; // r8
  _QWORD *v5; // rax
  unsigned __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // r8
  void (__fastcall ***v9)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 v11; // [rsp+20h] [rbp-88h] BYREF
  unsigned __int16 *v12; // [rsp+28h] [rbp-80h] BYREF
  __int64 v13; // [rsp+30h] [rbp-78h] BYREF
  _QWORD *v14; // [rsp+40h] [rbp-68h] BYREF
  _QWORD *v15; // [rsp+48h] [rbp-60h]
  __int64 *v16; // [rsp+50h] [rbp-58h]
  _QWORD v17[4]; // [rsp+58h] [rbp-50h] BYREF
  _QWORD v18[4]; // [rsp+78h] [rbp-30h] BYREF

  v3 = a2;
  v15 = a2;
  if ( (*(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)a3 + 136LL))(a3, &v12) < 0 || !v12 )
  {
    goto LABEL_15;
  }
  v5 = std::wstring::wstring(v18, v12, v4);
  v6 = v5[2];
  if ( v5[3] >= 8uLL )
  {
    v5 = (_QWORD *)*v5;
  }
  v7 = std::_Traits_find_ch<std::char_traits<unsigned short>>((__int64)v5, v6, 0LL, 33);
  std::wstring::_Tidy_deallocate((__int64)v18);
  if ( v7 == -1 )
  {
LABEL_15:
    *v3 = 0LL;
  }
  else
  {
    v13 = 0LL;
    try
    {
      v8 = -1LL;
      do
      {
        ++v8;
      }
      while ( v12[v8] );
      winrt::param::hstring::create_string_reference((winrt::param::hstring *)v17, v12, v8);
      v14 = v17;
      v16 = &qword_1809912F8;
      _InterlockedIncrement64(&qword_1809912F8);
      if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::StartScreen::TileId,winrt::WindowsUdk::UI::StartScreen::ITileIdStatics> )
      {
        winrt::impl::consume_WindowsUdk_UI_StartScreen_ITileIdStatics<winrt::WindowsUdk::UI::StartScreen::ITileIdStatics>::FromAppUserModelId(
          &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::StartScreen::TileId,winrt::WindowsUdk::UI::StartScreen::ITileIdStatics>,
          &v11,
          v17);
        _InterlockedDecrement64(&qword_1809912F8);
      }
      else
      {
        _InterlockedDecrement64(&qword_1809912F8);
        winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::StartScreen::TileId,winrt::WindowsUdk::UI::StartScreen::ITileIdStatics>::call<_lambda_8c93f79d967566fb00a2a4bc6e814545_ &>(
          v9,
          &v11,
          &v14);
      }
      winrt::Windows::Foundation::IUnknown::operator=(
        (winrt::Windows::Foundation::IUnknown *)&v13,
        (winrt::Windows::Foundation::IUnknown *)&v11);
      if ( v11 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v11);
      }
    }
    catch ( ... )
    {
      v3 = v15;
    }
    *v3 = v13;
  }
  return v3;
}
