/*
 * XREFs of RtlpFcReferenceFeatureConfigurationBuffers
 * Callers:
 *     RtlNotifyFeatureUsage
 *     RtlQueryAllFeatureConfigurations
 *     RtlQueryAllInternalFeatureConfigurations
 *     RtlQueryFeatureConfiguration
 *     RtlQueryFeatureUsageNotificationSubscriptions
 *     RtlQueryInternalFeatureConfiguration
 * Callees:
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcBufferManagerReferenceBuffers
 *     RtlpFcUpdateLocalConfiguration
 */

__int64 __fastcall RtlpFcReferenceFeatureConfigurationBuffers(__int64 a1, char a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v7; // rax
  __int64 result; // rax
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0LL;
  RtlpFcBufferManagerReferenceBuffers(qword_180185E28, v9, &v10);
  v7 = v9[0];
  if ( v9[0] >= *(_QWORD *)&SharedUserData.FeatureConfigurationChangeStamp.LowPart )
  {
    goto LABEL_2;
  }
  RtlpFcBufferManagerDereferenceBuffers(qword_180185E28, v10);
  v10 = 0LL;
  result = RtlpFcUpdateLocalConfiguration(
             &RtlpFcProcessManager,
             *(unsigned __int64 *)&SharedUserData.FeatureConfigurationChangeStamp.LowPart,
             a2);
  if ( (int)result >= 0 )
  {
    RtlpFcBufferManagerReferenceBuffers(qword_180185E28, v9, &v10);
    v7 = v9[0];
LABEL_2:
    *a3 = v7;
    *a4 = v10;
    return 0LL;
  }
  return result;
}
