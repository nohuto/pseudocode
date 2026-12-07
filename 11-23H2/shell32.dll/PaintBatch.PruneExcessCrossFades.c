/*
 * XREFs of ?PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z
 * Callees:
 *     ??$as@UCompositionEffectBrush@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUCompositionEffectBrush@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Comment@?$consume_Windows_UI_Composition_ICompositionObject2@UCompositionBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Comment@?$consume_Windows_UI_Composition_ICompositionObject2@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?GetSourceParameter@?$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?SetSourceParameter@?$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionBrush@Composition@UI@Windows@3@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=8
void __fastcall PaintBatch::PruneExcessCrossFades(
        PaintBatch *this,
        const struct winrt::Windows::UI::Composition::CompositionEffectBrush *a2)
{
  __int64 *v3; // rax
  char v4; // bl
  _QWORD *SourceParameter; // rax
  __int64 *v6; // rax
  char v7; // bl
  _QWORD *v8; // rax
  __int64 *v9; // rax
  char v10; // bl
  __int64 *v11; // rax
  volatile signed __int32 *v12; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v13[4]; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v14[5]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  volatile signed __int32 *v16; // [rsp+90h] [rbp+20h] BYREF
  volatile signed __int32 *v17; // [rsp+A0h] [rbp+30h] BYREF
  volatile signed __int32 *v18; // [rsp+A8h] [rbp+38h] BYREF

  v16 = (volatile signed __int32 *)this;
  v3 = winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
         (__int64 *)a2,
         &v16);
  v4 = winrt::operator==(v3, (__int64)L"Crossfade");
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
  if ( v4 )
  {
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v13, L"source1", 7);
    SourceParameter = winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::GetSourceParameter(
                        (__int64 *)a2,
                        &v17,
                        v13);
    winrt::impl::as<winrt::Windows::UI::Composition::CompositionEffectBrush,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v16,
      (__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))*SourceParameter);
    if ( v17 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v17);
    }
    v6 = winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
           (__int64 *)&v16,
           &v18);
    v7 = winrt::operator==(v6, (__int64)L"Crossfade");
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v18);
    if ( v7 )
    {
      winrt::param::hstring::create_string_reference((winrt::param::hstring *)v14, L"source1", 7);
      v8 = winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::GetSourceParameter(
             (__int64 *)&v16,
             &v12,
             v14);
      winrt::impl::as<winrt::Windows::UI::Composition::CompositionEffectBrush,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        &v18,
        (__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))*v8);
      if ( v12 )
      {
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v12);
      }
      v9 = winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
             (__int64 *)&v18,
             &v17);
      v10 = winrt::operator==(v9, (__int64)L"Crossfade");
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
      if ( v10 )
      {
        winrt::param::hstring::create_string_reference((winrt::param::hstring *)v13, L"source2", 7);
        winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::GetSourceParameter(
          (__int64 *)&v18,
          &v17,
          v13);
        v11 = winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionBrush>::Comment(
                (__int64 *)&v17,
                &v12);
        if ( winrt::operator==(v11, (__int64)L"Crossfade") )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            799LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
            (const char *)0x80070057LL,
            (int)v12);
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
        winrt::param::hstring::create_string_reference((winrt::param::hstring *)v14, L"source1", 7);
        winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::SetSourceParameter(
          &v16,
          v14,
          &v17);
        if ( v17 )
        {
          winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v17);
        }
      }
      if ( v18 )
      {
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v18);
      }
    }
    if ( v16 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v16);
    }
  }
}
