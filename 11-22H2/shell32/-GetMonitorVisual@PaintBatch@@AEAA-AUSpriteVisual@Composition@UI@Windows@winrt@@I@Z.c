/*
 * XREFs of ?GetMonitorVisual@PaintBatch@@AEAA?AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z @ 0x1800C2410
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800C1CD8 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?CreateContainerVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800C0388 (-CreateContainerVisual@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@.c)
 *     ?CreateSpriteVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800C03FC (-CreateSpriteVisual@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Win.c)
 *     ?InsertAtTop@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUVisual@Composition@UI@Windows@3@@Z @ 0x1800C0474 (-InsertAtTop@-$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@U.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800C1774 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??$get_begin_iterator@UVisualCollection@Composition@UI@Windows@winrt@@$0A@@impl@winrt@@YA?AU?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@1@AEBUVisualCollection@Composition@UI@51@@Z @ 0x1800C1B74 (--$get_begin_iterator@UVisualCollection@Composition@UI@Windows@winrt@@$0A@@impl@winrt@@YA-AU-$II.c)
 *     ?Current@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UVisual@Composition@UI@45@@impl@winrt@@QEBA@XZ @ 0x1800C25F4 (-Current@-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@UVisual@Composition@UI@.c)
 *     ??$as@USpriteVisual@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUSpriteVisual@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1800C264C (--$as@USpriteVisual@Composition@UI@Windows@winrt@@Utype@-$abi@UIUnknown@Foundation@Windows@winrt.c)
 *     ??E?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UVisual@Composition@UI@45@@impl@winrt@@QEAA@XZ @ 0x1800C3C4C (--E-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@UVisual@Composition@UI@Window.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall PaintBatch::GetMonitorVisual(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  _QWORD *v11; // rax
  __int64 *v13; // rax
  void (__fastcall ***v14)(_QWORD, void *, __int64 *); // rcx
  __int64 i; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16[2]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF

  v16[0] = a2;
  v6 = *(_QWORD *)(a1 + 32);
  if ( !*(_QWORD *)(v6 + 64) )
  {
    v13 = winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateContainerVisual(
            (__int64 *)(v6 + 24),
            &i);
    winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(*(_QWORD *)(a1 + 32) + 64LL), v13);
    if ( i )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&i);
  }
  v7 = *(_QWORD *)(a1 + 32);
  v17 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(v7 + 64) + 48LL))(*(_QWORD *)(v7 + 64), &v17);
  if ( v8 < 0 )
    winrt::throw_hresult((unsigned int)v8);
  v9 = v17;
  for ( i = v17; ; v9 = i )
  {
    LODWORD(v19) = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, &v19);
    if ( v10 < 0 )
      winrt::throw_hresult((unsigned int)v10);
    if ( a3 < (int)v19 )
      break;
    v14 = (void (__fastcall ***)(_QWORD, void *, __int64 *))*winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSpriteVisual(
                                                               (__int64 *)(*(_QWORD *)(a1 + 32) + 24LL),
                                                               v16);
    if ( v14 )
    {
      v18 = 0LL;
      (**v14)(v14, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>, &v18);
      v19 = v18;
    }
    else
    {
      v19 = 0LL;
    }
    winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::InsertAtTop(
      &i,
      &v19);
    if ( v19 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v19);
    if ( v16[0] )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v16);
  }
  winrt::impl::get_begin_iterator<winrt::Windows::UI::Composition::VisualCollection,0>(&v19, (__int64)&i);
  for ( ; a3; --a3 )
    winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::UI::Composition::Visual>,winrt::Windows::UI::Composition::Visual>::operator++(&v19);
  v11 = (_QWORD *)winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::UI::Composition::Visual>,winrt::Windows::UI::Composition::Visual>::Current(
                    &v19,
                    v16);
  winrt::impl::as<winrt::Windows::UI::Composition::SpriteVisual,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    a2,
    *v11);
  if ( v16[0] )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v16);
  if ( v19 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v19);
  if ( i )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&i);
  return a2;
}
