/*
 * XREFs of Feature_150895928__private_IsEnabledDeviceUsage
 * Callers:
 *     EtwpCompressBuffer
 *     EtwpCompressionDpc
 *     EtwpCompressPendingBuffers
 *     EtwpFreePlaceholderList
 *     EtwpFreeTraceBufferPool
 *     EtwpGetPlaceholderBuffer
 *     EtwpInitializeCompression
 *     EtwpInsertPlaceholderBuffer
 *     EtwpRotateCompressionTarget
 * Callees:
 *     Feature_150895928__private_IsEnabledFallback
 */

__int64 Feature_150895928__private_IsEnabledDeviceUsage()
{
  if ( (Feature_150895928__private_featureState & 0x10) != 0 )
  {
    return Feature_150895928__private_featureState & 1;
  }
  else
  {
    return Feature_150895928__private_IsEnabledFallback((unsigned int)Feature_150895928__private_featureState, 3u);
  }
}
