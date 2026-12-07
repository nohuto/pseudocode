/*
 * XREFs of ?_PublishWNF@CImmersiveSessionIdleDetector@@AEAAXXZ
 * Callers:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ
 *     ?SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SmartFeatureRollout@@@details@wil@@QEAA_NXZ
 */

void __fastcall CImmersiveSessionIdleDetector::_PublishWNF(
        CImmersiveSessionIdleDetector *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  bool Buffer; // [rsp+48h] [rbp+10h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_SmartFeatureRollout>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_Servicing_SmartFeatureRollout>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4) )
  {
    Buffer = *((_BYTE *)this + 112) != 0;
    RtlPublishWnfStateData(WNF_SHEL_SESSION_IDLE, 0LL, &Buffer, 1u, 0LL);
  }
}
