/*
 * XREFs of ??$get_begin_iterator@UVisualCollection@Composition@UI@Windows@winrt@@$0A@@impl@winrt@@YA?AU?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@1@AEBUVisualCollection@Composition@UI@51@@Z @ 0x1800C1444
 * Callers:
 *     ?AreAllMonitorsPainted@PaintBatch@@AEAA_NXZ @ 0x1800BF658 (-AreAllMonitorsPainted@PaintBatch@@AEAA_NXZ.c)
 *     ?GetMonitorVisual@PaintBatch@@AEAA?AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z @ 0x1800C1CE0 (-GetMonitorVisual@PaintBatch@@AEAA-AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?First@?$consume_Windows_Foundation_Collections_IIterable@UVisualCollection@Composition@UI@Windows@winrt@@UVisual@2345@@impl@winrt@@QEBA@XZ @ 0x1800C14DC (-First@-$consume_Windows_Foundation_Collections_IIterable@UVisualCollection@Composition@UI@Windo.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall winrt::impl::get_begin_iterator<winrt::Windows::UI::Composition::VisualCollection,0>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v3; // rbx
  int v4; // eax
  char v6[4]; // [rsp+24h] [rbp-24h] BYREF
  __int64 *v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = a1;
  winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::UI::Composition::VisualCollection,winrt::Windows::UI::Composition::Visual>::First(
    a2,
    &v7);
  v6[0] = 0;
  v3 = (__int64)v7;
  v4 = (*(__int64 (__fastcall **)(__int64 *, char *))(*v7 + 56))(v7, v6);
  if ( v4 < 0 )
    winrt::throw_hresult((unsigned int)v4);
  if ( v6[0] )
  {
    *a1 = v3;
  }
  else
  {
    *a1 = 0LL;
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v7);
  }
  return a1;
}
