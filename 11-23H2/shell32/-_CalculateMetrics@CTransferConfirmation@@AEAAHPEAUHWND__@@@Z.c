/*
 * XREFs of ?_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z @ 0x1804E7944
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1804E9EC4 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180115488 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x180121BF0 (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 */

__int64 __fastcall CTransferConfirmation::_CalculateMetrics(CTransferConfirmation *this, HWND a2)
{
  unsigned int v4; // esi
  LONG bottom; // ecx
  AccessibilityHelpers *v6; // rcx
  __m128i v7; // xmm0
  LONG top; // eax
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  Rect = (tagRECT)_mm_load_si128((const __m128i *)&_xmm);
  v4 = MapDialogRect(a2, &Rect);
  bottom = Rect.bottom;
  *((_DWORD *)this + 34) = Rect.left;
  *((_DWORD *)this + 36) = bottom;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
  {
    v7 = _mm_cvtsi32_si128(AccessibilityHelpers::GetTextScaleFactorFromRegistry(v6));
    top = Rect.top;
    if ( (float)(_mm_cvtepi32_ps(v7).m128_f32[0] / 100.0) > 1.5 )
      top = 0;
  }
  else
  {
    top = Rect.top;
  }
  *((_DWORD *)this + 35) = top;
  *((_QWORD *)this + 21) = SendMessageW(a2, 0x31u, 0LL, 0LL);
  return v4;
}
