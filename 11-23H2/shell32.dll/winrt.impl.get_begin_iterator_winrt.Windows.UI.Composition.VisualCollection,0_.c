/*
 * XREFs of ??$get_begin_iterator@UVisualCollection@Composition@UI@Windows@winrt@@$0A@@impl@winrt@@YA?AU?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@1@AEBUVisualCollection@Composition@UI@51@@Z
 * Callers:
 *     ?AreAllMonitorsPainted@PaintBatch@@AEAA_NXZ
 *     ?GetMonitorVisual@PaintBatch@@AEAA?AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z
 * Callees:
 *     ?First@?$consume_Windows_Foundation_Collections_IIterable@UVisualCollection@Composition@UI@Windows@winrt@@UVisual@2345@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall winrt::impl::get_begin_iterator<winrt::Windows::UI::Composition::VisualCollection,0>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v3; // rbx
  signed int v4; // eax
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
  {
    winrt::throw_hresult(v4);
  }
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
