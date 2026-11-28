/*
 * XREFs of Feature_1334994232__private_IsEnabledFallback @ 0x1C000BE78
 * Callers:
 *     Feature_1334994232__private_IsEnabledDeviceUsage @ 0x1C000BE40 (Feature_1334994232__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C000BD0C (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_1334994232__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_1334994232__private_descriptor);
}
