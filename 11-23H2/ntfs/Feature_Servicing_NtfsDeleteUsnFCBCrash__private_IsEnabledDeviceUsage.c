/*
 * XREFs of Feature_Servicing_NtfsDeleteUsnFCBCrash__private_IsEnabledDeviceUsage @ 0x1C0037688
 * Callers:
 *     DriverEntry @ 0x1C02B5B84 (DriverEntry.c)
 * Callees:
 *     Feature_Servicing_NtfsDeleteUsnFCBCrash__private_IsEnabledFallback @ 0x1C00376C0 (Feature_Servicing_NtfsDeleteUsnFCBCrash__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_NtfsDeleteUsnFCBCrash__private_IsEnabledDeviceUsage()
{
  if ( (Feature_Servicing_NtfsDeleteUsnFCBCrash__private_featureState & 0x10) != 0 )
    return Feature_Servicing_NtfsDeleteUsnFCBCrash__private_featureState & 1;
  else
    return Feature_Servicing_NtfsDeleteUsnFCBCrash__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_NtfsDeleteUsnFCBCrash__private_featureState,
             3LL);
}
