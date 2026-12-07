/*
 * XREFs of ?OnTabChanged@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowTabView@3UI@456@AEBUWindowTabViewPropertyChangedEventArgs@38456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@Uhstring@winrt@@@Collections@Foundation@Windows@winrt@@Uhstring@5@@impl@winrt@@QEBA@I@Z
 *     ?IconFontFamily@?$consume_Windows_Internal_UI_Shell_IWindowTabView@UIWindowTabView@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IconGlyph@?$consume_Windows_Internal_UI_Shell_IWindowTabView@UIWindowTabView@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?RegisterTaskbarGlom@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabThumbnailsRefreshedOnDemand@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetAndCreateIconFromGlyphAsync@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     ?SetWindowIconAsync@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     ?SetWindowThumbnailAsync@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     ?Tab@?$consume_Windows_Internal_UI_Shell_IWindowTabViewPropertyChangedEventArgs@UIWindowTabViewPropertyChangedEventArgs@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?TileId@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@@Z
 *     ?Title@?$consume_Windows_Internal_UI_Shell_IWindowTabView@UIWindowTabView@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TreatAsSecondaryTileId@?$consume_Windows_Internal_UI_Shell_IWindowTabView@UIWindowTabView@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?UpdateTileGuid@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=10
void __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindow::OnTabChanged(
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow *this,
        const struct winrt::Windows::Internal::UI::Shell::WindowTabView *a2,
        const struct winrt::Windows::Internal::UI::Shell::WindowTabViewPropertyChangedEventArgs *a3)
{
  int v5; // ebx
  signed int v6; // eax
  __int64 v7; // r8
  int *v8; // r9
  __int64 *v9; // rax
  _QWORD *v10; // rax
  __int64 *v11; // rax
  char v12; // r14
  signed int v13; // eax
  signed int v14; // eax
  volatile signed __int32 *v15; // r15
  int v16; // ebx
  unsigned int v17; // r14d
  signed int v18; // eax
  char **v19; // rax
  __int64 *v20; // rax
  winrt::hstring *v21; // rax
  const WCHAR *v22; // rax
  char **v23; // rax
  __int64 *v24; // rax
  const struct winrt::hstring *v25; // rax
  __int64 *v26; // rax
  const struct winrt::hstring *v27; // rax
  volatile signed __int32 *v28; // [rsp+20h] [rbp-60h] BYREF
  volatile signed __int32 *v29; // [rsp+28h] [rbp-58h] BYREF
  volatile signed __int32 *v30; // [rsp+30h] [rbp-50h] BYREF
  __int64 v31; // [rsp+38h] [rbp-48h] BYREF
  __int64 v32; // [rsp+40h] [rbp-40h] BYREF
  volatile signed __int32 *v33; // [rsp+48h] [rbp-38h] BYREF
  volatile signed __int32 *v34; // [rsp+50h] [rbp-30h] BYREF
  volatile signed __int32 *v35; // [rsp+58h] [rbp-28h] BYREF
  __int64 v36; // [rsp+60h] [rbp-20h] BYREF
  __int64 v37; // [rsp+70h] [rbp-10h] BYREF
  int v38; // [rsp+C0h] [rbp+40h] BYREF
  volatile signed __int32 *v39; // [rsp+C8h] [rbp+48h] BYREF

  v5 = 0;
  v38 = 0;
  v6 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)a3 + 56LL))(*(_QWORD *)a3, &v38);
  if ( v6 < 0 )
  {
    winrt::throw_hresult(v6);
  }
  if ( (_BYTE)v38 && *((_BYTE *)this + 184) )
  {
    v9 = winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabViewPropertyChangedEventArgs<winrt::Windows::Internal::UI::Shell::IWindowTabViewPropertyChangedEventArgs>::Tab(
           (__int64 *)a3,
           &v28);
    v38 = 1;
    v10 = winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabView<winrt::Windows::Internal::UI::Shell::IWindowTabView>::IconGlyph(
            v9,
            &v29);
    v5 = 3;
    v38 = 3;
    if ( !*v10
      || (v11 = winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabViewPropertyChangedEventArgs<winrt::Windows::Internal::UI::Shell::IWindowTabViewPropertyChangedEventArgs>::Tab(
                  (__int64 *)a3,
                  &v39),
          v38 = 7,
          v5 = 15,
          v12 = 0,
          !*winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabView<winrt::Windows::Internal::UI::Shell::IWindowTabView>::IconFontFamily(
              v11,
              &v30)) )
    {
      v12 = 1;
    }
    if ( (v5 & 8) != 0 )
    {
      v5 &= ~8u;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v30);
    }
    if ( (v5 & 4) != 0 )
    {
      v5 &= ~4u;
      if ( v39 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v39);
      }
    }
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v29);
    }
    if ( (v5 & 1) != 0 )
    {
      v5 &= ~1u;
      if ( v28 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v28);
      }
    }
    if ( v12 )
    {
      winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetWindowIconAsync((__int64)this, &v38);
    }
    else
    {
      winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetAndCreateIconFromGlyphAsync(
        (__int64)this,
        &v38);
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabThumbnailsRefreshedOnDemand>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TabThumbnailsRefreshedOnDemand>::GetImpl'::`2'::impl,
    1u,
    v7,
    v8);
  LOBYTE(v38) = 0;
  v13 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)a3 + 64LL))(*(_QWORD *)a3, &v38);
  if ( v13 < 0 )
  {
    winrt::throw_hresult(v13);
  }
  if ( (_BYTE)v38 )
  {
    winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetWindowThumbnailAsync((__int64)this, &v38);
  }
  v28 = 0LL;
  v14 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 **))(**(_QWORD **)a3 + 72LL))(*(_QWORD *)a3, &v28);
  if ( v14 < 0 )
  {
    winrt::throw_hresult(v14);
  }
  v15 = v28;
  v30 = v28;
  v16 = v5 | 0x10;
  v17 = 0;
  v38 = 0;
  v18 = (*(__int64 (__fastcall **)(volatile signed __int32 *, int *))(*(_QWORD *)v28 + 56LL))(v28, &v38);
  if ( v18 < 0 )
  {
    winrt::throw_hresult(v18);
  }
  while ( v17 != v38 )
  {
    winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::hstring>,winrt::hstring>::GetAt(
      (__int64 *)&v30,
      &v39,
      v17);
    v16 |= 0x20u;
    v19 = (char **)winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)&v39, &v36);
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(
           *v19,
           _mm_srli_si128(*(__m128i *)v19, 8).m128i_i64[0],
           (char *)L"Title",
           5LL) )
    {
      v20 = winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabViewPropertyChangedEventArgs<winrt::Windows::Internal::UI::Shell::IWindowTabViewPropertyChangedEventArgs>::Tab(
              (__int64 *)a3,
              &v31);
      v21 = (winrt::hstring *)winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabView<winrt::Windows::Internal::UI::Shell::IWindowTabView>::Title(
                                v20,
                                &v33);
      v22 = winrt::hstring::c_str(v21);
      SetWindowTextW(*((HWND *)this + 4), v22);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v33);
      if ( v31 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v31);
      }
    }
    else
    {
      v23 = (char **)winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)&v39, &v37);
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(
             *v23,
             _mm_srli_si128(*(__m128i *)v23, 8).m128i_i64[0],
             (char *)L"TreatAsSecondaryTileId",
             22LL) )
      {
        v24 = winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabViewPropertyChangedEventArgs<winrt::Windows::Internal::UI::Shell::IWindowTabViewPropertyChangedEventArgs>::Tab(
                (__int64 *)a3,
                &v32);
        v25 = (const struct winrt::hstring *)winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabView<winrt::Windows::Internal::UI::Shell::IWindowTabView>::TreatAsSecondaryTileId(
                                               v24,
                                               &v34);
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow::TileId((volatile signed __int32 **)this, v25);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v34);
        if ( v32 )
        {
          winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v32);
        }
        v26 = winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabViewPropertyChangedEventArgs<winrt::Windows::Internal::UI::Shell::IWindowTabViewPropertyChangedEventArgs>::Tab(
                (__int64 *)a3,
                &v29);
        v27 = (const struct winrt::hstring *)winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabView<winrt::Windows::Internal::UI::Shell::IWindowTabView>::TreatAsSecondaryTileId(
                                               v26,
                                               &v35);
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow::RegisterTaskbarGlom(this, v27);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v35);
        if ( v29 )
        {
          winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v29);
        }
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow::UpdateTileGuid(this);
      }
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v39);
    ++v17;
  }
  if ( v15 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v30);
  }
}
