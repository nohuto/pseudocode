/*
 * XREFs of ??E?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UVisual@Composition@UI@45@@impl@winrt@@QEAAAEAU012@XZ @ 0x18005363C
 * Callers:
 *     std::all_of_winrt::Windows::Foundation::Collections::IIterator_winrt::Windows::UI::Composition::Visual___lambda_4c65b7dc893108b162e616b173c2fa1b___ @ 0x180052E58 (std--all_of_winrt--Windows--Foundation--Collections--IIterator_winrt--Windows--UI--Composition--.c)
 *     ?GetMonitorVisual@PaintBatch@@AEAA?AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z @ 0x18006AD34 (-GetMonitorVisual@PaintBatch@@AEAA-AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180216E58 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

__int64 *__fastcall winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::UI::Composition::Visual>,winrt::Windows::UI::Composition::Visual>::operator++(
        __int64 *a1)
{
  int v2; // eax
  char v4; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v5[8]; // [rsp+28h] [rbp-20h] BYREF

  v5[0] = 0;
  v2 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)*a1 + 64LL))(*a1, v5);
  if ( v2 < 0 )
    winrt::throw_hresult((unsigned int)v2);
  if ( !v5[0] && a1 != (__int64 *)&v4 )
  {
    if ( *a1 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(a1);
    *a1 = 0LL;
  }
  return a1;
}
