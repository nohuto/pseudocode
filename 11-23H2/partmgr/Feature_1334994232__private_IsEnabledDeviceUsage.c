/*
 * XREFs of Feature_1334994232__private_IsEnabledDeviceUsage @ 0x1C000BE40
 * Callers:
 *     PmGetDriveGeometry @ 0x1C00214EC (PmGetDriveGeometry.c)
 * Callees:
 *     Feature_1334994232__private_IsEnabledFallback @ 0x1C000BE78 (Feature_1334994232__private_IsEnabledFallback.c)
 */

__int64 Feature_1334994232__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1334994232__private_featureState & 0x10) != 0 )
    return Feature_1334994232__private_featureState & 1;
  else
    return Feature_1334994232__private_IsEnabledFallback((unsigned int)Feature_1334994232__private_featureState, 3LL);
}
