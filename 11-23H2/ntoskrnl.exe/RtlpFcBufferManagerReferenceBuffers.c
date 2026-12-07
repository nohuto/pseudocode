/*
 * XREFs of RtlpFcBufferManagerReferenceBuffers
 * Callers:
 *     CmFcManagerOverwriteFeatureConfigurationSection
 *     CmFcManagerStartRuntimePhase
 *     CmFcManagerUpdateFeatureConfigurations
 *     CmFcManagerUpdateFeatureUsageSubscriptions
 *     CmFcpManagerDrainUsageNotifications
 *     RtlQueryAllFeatureConfigurations
 *     RtlQueryAllInternalFeatureConfigurations
 *     RtlQueryFeatureConfiguration
 *     RtlQueryInternalFeatureConfiguration
 * Callees:
 *     RtlAcquireSwapReference
 *     RtlpFcEnterRegion
 */

__int64 __fastcall RtlpFcBufferManagerReferenceBuffers(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 *v5; // rcx
  __int64 v6; // r10
  __int64 result; // rax
  _QWORD *v8; // r11

  RtlpFcEnterRegion();
  v6 = (unsigned int)RtlAcquireSwapReference(v5);
  result = *(_QWORD *)(a1 + 8 * v6 + 168);
  *v8 = result;
  *a3 = a1 + 8 * (v6 + 8 * v6 + 3);
  return result;
}
