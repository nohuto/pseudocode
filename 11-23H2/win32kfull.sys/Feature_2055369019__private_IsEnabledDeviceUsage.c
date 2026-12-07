/*
 * XREFs of Feature_2055369019__private_IsEnabledDeviceUsage
 * Callers:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 * Callees:
 *     Feature_2055369019__private_IsEnabledFallback
 */

__int64 Feature_2055369019__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2055369019__private_featureState & 0x10) != 0 )
  {
    return Feature_2055369019__private_featureState & 1;
  }
  else
  {
    return Feature_2055369019__private_IsEnabledFallback((unsigned int)Feature_2055369019__private_featureState, 3);
  }
}
