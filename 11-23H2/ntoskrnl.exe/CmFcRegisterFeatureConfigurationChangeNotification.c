/*
 * XREFs of CmFcRegisterFeatureConfigurationChangeNotification
 * Callers:
 *     RtlRegisterFeatureConfigurationChangeNotification
 * Callees:
 *     CmFcManagerRegisterFeatureConfigurationChangeNotification
 */

__int64 __fastcall CmFcRegisterFeatureConfigurationChangeNotification(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  return CmFcManagerRegisterFeatureConfigurationChangeNotification(a1, a1, a2, a3, a4);
}
