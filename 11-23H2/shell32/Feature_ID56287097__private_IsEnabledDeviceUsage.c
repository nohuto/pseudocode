/*
 * XREFs of Feature_ID56287097__private_IsEnabledDeviceUsage @ 0x1800FBF64
 * Callers:
 *     IconFileExists @ 0x180249E30 (IconFileExists.c)
 *     PutIconsInList @ 0x18024A5B0 (PutIconsInList.c)
 * Callees:
 *     <none>
 */

__int64 Feature_ID56287097__private_IsEnabledDeviceUsage()
{
  __int64 v1; // [rsp+8h] [rbp+8h]

  LODWORD(v1) = Feature_ID56287097__private_featureState;
  if ( (Feature_ID56287097__private_featureState & 0x10) != 0 )
    return Feature_ID56287097__private_featureState & 1;
  else
    return Feature_ID56287097__private_IsEnabledFallback(v1, 3LL);
}
