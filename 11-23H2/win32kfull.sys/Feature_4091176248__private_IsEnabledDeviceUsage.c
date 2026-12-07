/*
 * XREFs of Feature_4091176248__private_IsEnabledDeviceUsage
 * Callers:
 *     ?GetFONTOBJXform@UMPDOBJ@@QEAAPEAU_XFORMOBJ@@PEAU_FONTOBJ@@@Z
 *     ?pstro@UMPDOBJ@@QEAAHPEAPEAU_STROBJ@@@Z
 *     ?ThunkLINEATTRS@UMPDOBJ@@QEAAHPEAPEAU_LINEATTRS@@@Z
 * Callees:
 *     Feature_4091176248__private_IsEnabledFallback
 */

__int64 Feature_4091176248__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4091176248__private_featureState & 0x10) != 0 )
  {
    return Feature_4091176248__private_featureState & 1;
  }
  else
  {
    return Feature_4091176248__private_IsEnabledFallback((unsigned int)Feature_4091176248__private_featureState, 3);
  }
}
