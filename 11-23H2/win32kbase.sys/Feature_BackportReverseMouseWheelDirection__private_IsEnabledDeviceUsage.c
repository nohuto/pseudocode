/*
 * XREFs of Feature_BackportReverseMouseWheelDirection__private_IsEnabledDeviceUsage
 * Callers:
 *     ??0CWheelEvent@CMouseProcessor@@QEAA@PEBVCMouseEvent@1@W4MouseWheelType@@W4MouseWheelRoutingMode@@@Z
 * Callees:
 *     Feature_BackportReverseMouseWheelDirection__private_IsEnabledFallback
 */

__int64 Feature_BackportReverseMouseWheelDirection__private_IsEnabledDeviceUsage()
{
  if ( (Feature_BackportReverseMouseWheelDirection__private_featureState & 0x10) != 0 )
  {
    return Feature_BackportReverseMouseWheelDirection__private_featureState & 1;
  }
  else
  {
    return Feature_BackportReverseMouseWheelDirection__private_IsEnabledFallback(
             (unsigned int)Feature_BackportReverseMouseWheelDirection__private_featureState,
             3);
  }
}
