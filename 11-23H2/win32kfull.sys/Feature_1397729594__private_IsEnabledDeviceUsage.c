/*
 * XREFs of Feature_1397729594__private_IsEnabledDeviceUsage
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     Feature_1397729594__private_IsEnabledFallback
 */

__int64 Feature_1397729594__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1397729594__private_featureState & 0x10) != 0 )
  {
    return Feature_1397729594__private_featureState & 1;
  }
  else
  {
    return Feature_1397729594__private_IsEnabledFallback((unsigned int)Feature_1397729594__private_featureState, 3);
  }
}
