/*
 * XREFs of GetTransientLCID @ 0x18003C9E8
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18003C650 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeConstructedLocaleFromHashNode @ 0x1800E7ECC (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18011F41C (Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall GetTransientLCID(__int16 *a1)
{
  __int16 *v3; // r8
  int i; // r9d
  __int16 v5; // cx
  __int16 v6; // dx
  unsigned int v7; // ecx

  if ( g_lcidTransientRoot == 4096 || (unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline() )
    return 3072LL;
  v3 = (__int16 *)g_pszTransientRoot;
  for ( i = 85; i > 0; --i )
  {
    v5 = *a1;
    if ( !*a1 )
      break;
    v6 = *v3;
    if ( !*v3 )
      goto LABEL_21;
    if ( (unsigned __int16)(v5 - 65) <= 0x19u )
      v5 |= 0x20u;
    if ( (unsigned __int16)(v6 - 65) <= 0x19u )
      v6 |= 0x20u;
    if ( v5 == 95 )
      v5 = 45;
    if ( v6 == 95 )
      v6 = 45;
    if ( v5 != v6 )
      goto LABEL_21;
    ++a1;
    ++v3;
  }
  if ( !*a1 && !*v3 )
    return (unsigned int)g_lcidTransientRoot;
LABEL_21:
  v7 = dword_1803AE2E0;
  if ( (unsigned int)dword_1803AE2E0 > 0x4C00 )
    return 3072;
  else
    dword_1803AE2E0 += 1024;
  return v7;
}
