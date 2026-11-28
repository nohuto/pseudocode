/*
 * XREFs of ?PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z @ 0x180053BC4
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800C1CD8 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 * Callees:
 *     ?Comment@?$consume_Windows_UI_Composition_ICompositionObject2@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800542C8 (-Comment@-$consume_Windows_UI_Composition_ICompositionObject2@UCompositionEffectBru_ea_1800542C8.c)
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z @ 0x180054658 (--8winrt@@YA_NAEBUhstring@0@PEBG@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18006A970 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x1800C28E0 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     ?SetSourceParameter@?$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionBrush@Composition@UI@Windows@3@@Z @ 0x1800C2D34 (-SetSourceParameter@-$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffect.c)
 *     ??$as@UCompositionEffectBrush@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUCompositionEffectBrush@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1800C33E0 (--$as@UCompositionEffectBrush@Composition@UI@Windows@winrt@@Utype@-$abi@UIUnknown@Foundation@Win.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800FFC50 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Comment@?$consume_Windows_UI_Composition_ICompositionObject2@UCompositionBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1805FD9EC (-Comment@-$consume_Windows_UI_Composition_ICompositionObject2@UCompositionBrush@Composition@UI@W.c)
 *     ?GetSourceParameter@?$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1805FF1A8 (-GetSourceParameter@-$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffect.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall PaintBatch::PruneExcessCrossFades(
        PaintBatch *this,
        const struct winrt::Windows::UI::Composition::CompositionEffectBrush *a2)
{
  __int64 v3; // rax
  char v4; // bl
  _QWORD *SourceParameter; // rax
  __int64 v6; // rax
  char v7; // bl
  _QWORD *v8; // rax
  __int64 v9; // rax
  char v10; // bl
  __int64 v11; // rax
  __int64 v12; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v13[32]; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v14[40]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  PaintBatch *v16; // [rsp+90h] [rbp+20h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+38h] BYREF

  v16 = this;
  v3 = winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
         a2,
         &v16);
  v4 = winrt::operator==(v3, L"Crossfade");
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
  if ( v4 )
  {
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v13, L"source1", 7uLL);
    SourceParameter = (_QWORD *)winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::GetSourceParameter(
                                  a2,
                                  &v17,
                                  v13);
    winrt::impl::as<winrt::Windows::UI::Composition::CompositionEffectBrush,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v16,
      *SourceParameter);
    if ( v17 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v17);
    v6 = winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
           &v16,
           &v18);
    v7 = winrt::operator==(v6, L"Crossfade");
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v18);
    if ( v7 )
    {
      winrt::param::hstring::create_string_reference((winrt::param::hstring *)v14, L"source1", 7uLL);
      v8 = (_QWORD *)winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::GetSourceParameter(
                       &v16,
                       &v12,
                       v14);
      winrt::impl::as<winrt::Windows::UI::Composition::CompositionEffectBrush,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        &v18,
        *v8);
      if ( v12 )
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v12);
      v9 = winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
             &v18,
             &v17);
      v10 = winrt::operator==(v9, L"Crossfade");
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
      if ( v10 )
      {
        winrt::param::hstring::create_string_reference((winrt::param::hstring *)v13, L"source2", 7uLL);
        winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::GetSourceParameter(
          &v18,
          &v17,
          v13);
        v11 = winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionBrush>::Comment(
                &v17,
                &v12);
        if ( (unsigned __int8)winrt::operator==(v11, L"Crossfade") )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x31F,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
            (const char *)0x80070057LL,
            v12);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
        winrt::param::hstring::create_string_reference((winrt::param::hstring *)v14, L"source1", 7uLL);
        winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::SetSourceParameter(
          &v16,
          v14,
          &v17);
        if ( v17 )
          winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v17);
      }
      if ( v18 )
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v18);
    }
    if ( v16 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v16);
  }
}
