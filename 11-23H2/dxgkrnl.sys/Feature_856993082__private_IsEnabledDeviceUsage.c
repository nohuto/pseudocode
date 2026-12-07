/*
 * XREFs of Feature_856993082__private_IsEnabledDeviceUsage
 * Callers:
 *     ?FreeHandle@DXGCHANNELENDPOINTPROXY@@UEAAPEAXIW4_HMGRENTRY_TYPE@@@Z
 *     ?ProcessChannelMessage@DXG_HOST_REMOTEOBJECTCHANNEL@@UEAAJPEAXI@Z
 * Callees:
 *     Feature_856993082__private_IsEnabledFallback
 */

__int64 Feature_856993082__private_IsEnabledDeviceUsage()
{
  if ( (Feature_856993082__private_featureState & 0x10) != 0 )
  {
    return Feature_856993082__private_featureState & 1;
  }
  else
  {
    return Feature_856993082__private_IsEnabledFallback((unsigned int)Feature_856993082__private_featureState, 3);
  }
}
