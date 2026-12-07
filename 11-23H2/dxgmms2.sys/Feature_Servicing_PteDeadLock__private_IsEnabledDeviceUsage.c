/*
 * XREFs of Feature_Servicing_PteDeadLock__private_IsEnabledDeviceUsage
 * Callers:
 *     ?AddVaRangeToVadRangeListWithFix@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAPEAU_LIST_ENTRY@@PEAUVIDMM_MAPPED_VA_RANGE@@@Z
 * Callees:
 *     Feature_Servicing_PteDeadLock__private_IsEnabledFallback
 */

__int64 Feature_Servicing_PteDeadLock__private_IsEnabledDeviceUsage()
{
  if ( (Feature_Servicing_PteDeadLock__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_PteDeadLock__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_PteDeadLock__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_PteDeadLock__private_featureState,
             3);
  }
}
