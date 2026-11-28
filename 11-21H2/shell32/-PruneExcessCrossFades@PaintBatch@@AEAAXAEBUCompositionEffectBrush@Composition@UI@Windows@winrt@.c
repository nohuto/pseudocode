/*
 * XREFs of ?PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z @ 0x180133730
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z @ 0x18006AF10 (-ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z.c)
 * Callees:
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z @ 0x18003A2F0 (--8winrt@@YA_NAEBUhstring@0@PEBG@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003BEEC (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?Comment@?$consume_Windows_UI_Composition_ICompositionObject2@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x18005055C (-Comment@-$consume_Windows_UI_Composition_ICompositionObject2@UCompositionEffectBrush@Compositio.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x180052ACC (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ?SetSourceParameter@?$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBAXAEBUhstring@param@3@AEBUCompositionBrush@Composition@UI@Windows@3@@Z @ 0x1800EACE0 (-SetSourceParameter@-$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffect.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011652C (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Comment@?$consume_Windows_UI_Composition_ICompositionObject2@UCompositionBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1801335CC (-Comment@-$consume_Windows_UI_Composition_ICompositionObject2@UCompositionBrush@Composition@UI@W.c)
 *     ?GetSourceParameter@?$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUCompositionBrush@Composition@UI@Windows@3@AEBUhstring@param@3@@Z @ 0x180133660 (-GetSourceParameter@-$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffect.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180210CC4 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall PaintBatch::PruneExcessCrossFades(
        PaintBatch *this,
        const struct winrt::Windows::UI::Composition::CompositionEffectBrush *a2)
{
  __int64 *v3; // rax
  char v4; // bl
  __int64 (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  unsigned int v6; // eax
  __int64 *v7; // rax
  char v8; // bl
  __int64 (__fastcall ***v9)(_QWORD, void *, __int64 *); // rcx
  unsigned int v10; // eax
  __int64 *v11; // rax
  char v12; // bl
  __int64 *v13; // rax
  __int64 v14; // [rsp+20h] [rbp-19h] BYREF
  void *v15; // [rsp+28h] [rbp-11h] BYREF
  __int64 v16; // [rsp+30h] [rbp-9h] BYREF
  _QWORD v17[4]; // [rsp+38h] [rbp-1h] BYREF
  _QWORD v18[4]; // [rsp+58h] [rbp+1Fh] BYREF
  __int64 v19; // [rsp+78h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v3 = winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
         (__int64 *)a2,
         &v15);
  v4 = winrt::operator==(v3);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
  if ( v4 )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"source1");
    v5 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::GetSourceParameter(
                                                                 (__int64 *)a2,
                                                                 &v14,
                                                                 v17);
    if ( v5 )
    {
      v19 = 0LL;
      v6 = (**v5)(v5, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEffectBrush>, &v19);
      winrt::check_hresult(v6);
      v16 = v19;
    }
    else
    {
      v16 = 0LL;
    }
    if ( v14 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v14);
    v7 = winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
           &v16,
           &v15);
    v8 = winrt::operator==(v7);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
    if ( v8 )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"source1");
      v9 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::GetSourceParameter(
                                                                   &v16,
                                                                   &v15,
                                                                   v18);
      if ( v9 )
      {
        v19 = 0LL;
        v10 = (**v9)(v9, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEffectBrush>, &v19);
        winrt::check_hresult(v10);
        v14 = v19;
      }
      else
      {
        v14 = 0LL;
      }
      if ( v15 )
        winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v15);
      v11 = winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
              &v14,
              &v19);
      v12 = winrt::operator==(v11);
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v19);
      if ( v12 )
      {
        winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"source2");
        winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::GetSourceParameter(
          &v14,
          &v19,
          v17);
        v13 = winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionBrush>::Comment(
                (__int64)&v19,
                &v15);
        if ( winrt::operator==(v13) )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (void *)0x2C0,
            (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
            (const char *)0x80070057LL,
            v14);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
        winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"source1");
        winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::SetSourceParameter(
          &v16,
          v18,
          &v19);
        if ( v19 )
          winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v19);
      }
      if ( v14 )
        winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v14);
    }
    if ( v16 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v16);
  }
}
