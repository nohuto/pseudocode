/*
 * XREFs of ?GetMonitorVisual@PaintBatch@@AEAA?AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z @ 0x18006AD34
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z @ 0x18006AF10 (-ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ??E?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UVisual@Composition@UI@45@@impl@winrt@@QEAAAEAU012@XZ @ 0x18005363C (--E-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@UVisual@Composition@UI@Window.c)
 *     ??$begin@UVisualCollection@Composition@UI@Windows@winrt@@$0A@@impl@winrt@@YA?AU?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@1@AEBUVisualCollection@Composition@UI@51@@Z @ 0x18006A8EC (--$begin@UVisualCollection@Composition@UI@Windows@winrt@@$0A@@impl@winrt@@YA-AU-$IIterator@UVisu.c)
 *     ?Count@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBAHXZ @ 0x18006B4AC (-Count@-$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Wind.c)
 *     ??$as@USpriteVisual@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUSpriteVisual@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x18006B580 (--$as@USpriteVisual@Composition@UI@Windows@winrt@@Utype@-$abi@UIUnknown@Foundation@Windows@winrt.c)
 *     ?Current@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UVisual@Composition@UI@45@@impl@winrt@@QEBA?AUVisual@Composition@UI@Windows@3@XZ @ 0x18006B608 (-Current@-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@UVisual@Composition@UI@.c)
 *     ?Children@?$consume_Windows_UI_Composition_IContainerVisual@UIContainerVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUVisualCollection@Composition@UI@Windows@3@XZ @ 0x18006B660 (-Children@-$consume_Windows_UI_Composition_IContainerVisual@UIContainerVisual@Composition@UI@Win.c)
 *     ?CreateSpriteVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUSpriteVisual@Composition@UI@Windows@3@XZ @ 0x1800EB688 (-CreateSpriteVisual@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Win.c)
 *     ?CreateContainerVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUContainerVisual@Composition@UI@Windows@3@XZ @ 0x1800EB700 (-CreateContainerVisual@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180216E58 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall PaintBatch::GetMonitorVisual(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 *v9; // rsi
  __int64 *v10; // rbx
  __int64 v11; // rax
  void (__fastcall ***v12)(_QWORD, void *, __int64 *); // rcx
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h] BYREF
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF

  v15 = a2;
  v6 = *(_QWORD *)(a1 + 32);
  if ( !*(_QWORD *)(v6 + 56) )
  {
    v9 = (__int64 *)winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateContainerVisual(
                      v6 + 24,
                      &v18);
    v10 = (__int64 *)(*(_QWORD *)(a1 + 32) + 56LL);
    if ( v10 != v9 )
    {
      if ( *v10 )
        winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)(*(_QWORD *)(a1 + 32)
                                                                                                  + 56LL));
      v11 = *v9;
      *v9 = 0LL;
      *v10 = v11;
    }
    if ( v18 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v18);
  }
  winrt::impl::consume_Windows_UI_Composition_IContainerVisual<winrt::Windows::UI::Composition::IContainerVisual>::Children(
    *(_QWORD *)(a1 + 32) + 56LL,
    &v16);
  while ( a3 >= (int)winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::Count(&v16) )
  {
    v12 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSpriteVisual(
                                                                *(_QWORD *)(a1 + 32) + 24LL,
                                                                &v15);
    if ( v12 )
    {
      v18 = 0LL;
      (**v12)(v12, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>, &v18);
      v13 = v18;
    }
    else
    {
      v13 = 0LL;
    }
    v17 = v13;
    v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 72LL))(v16, v13);
    if ( v14 < 0 )
      winrt::throw_hresult((unsigned int)v14);
    if ( v13 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v17);
    if ( v15 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v15);
  }
  winrt::impl::begin<winrt::Windows::UI::Composition::VisualCollection,0>(&v18, (__int64)&v16);
  for ( ; a3; --a3 )
    winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::UI::Composition::Visual>,winrt::Windows::UI::Composition::Visual>::operator++(&v18);
  v7 = (_QWORD *)winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::UI::Composition::Visual>,winrt::Windows::UI::Composition::Visual>::Current(
                   &v18,
                   &v15);
  winrt::impl::as<winrt::Windows::UI::Composition::SpriteVisual,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    a2,
    *v7);
  if ( v15 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v15);
  if ( v18 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v18);
  if ( v16 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v16);
  return a2;
}
