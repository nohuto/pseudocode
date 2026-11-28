/*
 * XREFs of _CompactOverlayManager::IsViewCompactOverlay_::_1_::dtor$0 @ 0x1800F87E2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ @ 0x180177FF8 (--1-$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V-$Feature@U__WilFeatureT.c)
 */

__int64 __fastcall CompactOverlayManager::IsViewCompactOverlay_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 96) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 96) &= ~1u;
    return wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>(a2 + 32);
  }
  return result;
}
