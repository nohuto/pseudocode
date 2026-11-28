/*
 * XREFs of Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18011F41C
 * Callers:
 *     InternalLcidToName @ 0x18000BD30 (InternalLcidToName.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     CompareStringW @ 0x18000EFA0 (CompareStringW.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     GetTransientLCID @ 0x18003C9E8 (GetTransientLCID.c)
 *     CreateTransientLocales @ 0x18003CABC (CreateTransientLocales.c)
 *     GetStringTypeExW @ 0x18003DD50 (GetStringTypeExW.c)
 *     GetLocHashNode @ 0x18003FE90 (GetLocHashNode.c)
 *     NlsValidateLocale @ 0x180040680 (NlsValidateLocale.c)
 *     CreateTransientSpecificChain @ 0x18008F2E8 (CreateTransientSpecificChain.c)
 *     CreateTransientParentChain @ 0x18008F73C (CreateTransientParentChain.c)
 *     Internal_EnumSystemLocales @ 0x180090230 (Internal_EnumSystemLocales.c)
 * Callees:
 *     <none>
 */

__int64 Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NoTransientLocales__private_featureState & 0x10) != 0 )
    return Feature_NoTransientLocales__private_featureState & 1;
  else
    return Feature_NoTransientLocales__private_IsEnabledFallback(
             (unsigned int)Feature_NoTransientLocales__private_featureState,
             3u);
}
