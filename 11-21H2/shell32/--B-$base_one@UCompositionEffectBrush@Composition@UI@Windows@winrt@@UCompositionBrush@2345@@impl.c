/*
 * XREFs of ??B?$base_one@UCompositionEffectBrush@Composition@UI@Windows@winrt@@UCompositionBrush@2345@@impl@winrt@@QEBA?AUCompositionBrush@Composition@UI@Windows@2@XZ @ 0x1800DC0E8
 * Callers:
 *     _lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_::operator()_winrt::Windows::Foundation::IInspectable_const_&_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const_&_ @ 0x180132C30 (_lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_--operator()_winrt--Windows--Foundation--IInspectable_c.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::base_one<winrt::Windows::UI::Composition::CompositionEffectBrush,winrt::Windows::UI::Composition::CompositionBrush>::operator winrt::Windows::UI::Composition::CompositionBrush(
        void (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2)
{
  void (__fastcall ***v2)(_QWORD, void *, __int64 *); // rcx
  void (__fastcall **v4)(_QWORD, void *, __int64 *); // rdx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  if ( v2 )
  {
    v4 = *v2;
    v6 = 0LL;
    (*v4)(v2, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v6);
    *a2 = v6;
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
