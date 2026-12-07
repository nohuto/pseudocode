/*
 * XREFs of Feature_3892815163__private_IsEnabledDeviceUsage
 * Callers:
 *     ?xxxAdvise@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxAdviseAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxAdviseData@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxAdviseDataAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxCleanupDdeConv@@YAXPEAUtagWND@@@Z
 *     ?xxxCopyAckIn@@YAKPEAKPEA_JPEAUtagDDECONV@@PEAPEAUtagINTDDEINFO@@@Z
 *     ?xxxExecute@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxExecuteAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxPoke@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxPokeAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxRequestAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxUnadviseAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     xxxDDETrackGetMessageHook
 *     xxxDDETrackPostHook
 *     xxxDDETrackWindowDying
 * Callees:
 *     Feature_3892815163__private_IsEnabledFallback
 */

__int64 Feature_3892815163__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3892815163__private_featureState & 0x10) != 0 )
  {
    return Feature_3892815163__private_featureState & 1;
  }
  else
  {
    return Feature_3892815163__private_IsEnabledFallback((unsigned int)Feature_3892815163__private_featureState, 3);
  }
}
