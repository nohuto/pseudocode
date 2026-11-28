/*
 * XREFs of CreateTransientLocales @ 0x18003CABC
 * Callers:
 *     InternalLcidToName @ 0x18000BD30 (InternalLcidToName.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     CompareStringW @ 0x18000EFA0 (CompareStringW.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     GetStringTypeExW @ 0x18003DD50 (GetStringTypeExW.c)
 *     GetLocHashNode @ 0x18003FE90 (GetLocHashNode.c)
 *     NlsValidateLocale @ 0x180040680 (NlsValidateLocale.c)
 * Callees:
 *     OpenRegKey @ 0x18005C0E0 (OpenRegKey.c)
 *     CreateTransientSpecificChain @ 0x18008F2E8 (CreateTransientSpecificChain.c)
 *     GetLCIDFromTransientLanguageKey @ 0x180103928 (GetLCIDFromTransientLanguageKey.c)
 *     Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18011F41C (Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 CreateTransientLocales()
{
  unsigned __int64 v0; // rbp
  bool v1; // zf
  ULONG v3; // ebx
  ULONG i; // edx
  void *v5; // rcx
  unsigned int LCIDFromTransientLanguageKey; // eax
  ULONG v7; // [rsp+50h] [rbp+0h] BYREF

  v0 = (unsigned __int64)&v7 & 0xFFFFFFFFFFFFFFE0uLL;
  if ( (unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline() )
    return 0LL;
  v1 = dword_1803AFD58 == 1;
  *(_QWORD *)(((unsigned __int64)&v7 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = 0LL;
  *(_DWORD *)v0 = 0;
  if ( v1 )
    return 0LL;
  if ( g_lcidTransientRoot != 4096 )
    return 0LL;
  dword_1803AFD58 = 1;
  if ( (int)OpenRegKey((PHANDLE)(v0 + 8), 1) < 0 )
    return 0LL;
  v3 = 0;
  for ( i = 0; ; i = v3 )
  {
    v5 = *(void **)(((unsigned __int64)&v7 & 0xFFFFFFFFFFFFFFE0uLL) + 8);
    *(_DWORD *)(((unsigned __int64)&v7 & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C) = 0;
    if ( NtEnumerateKey(
           v5,
           i,
           KeyBasicInformation,
           (PVOID)(v0 + 32),
           0x20Eu,
           (PULONG)((unsigned __int64)&v7 & 0xFFFFFFFFFFFFFFE0uLL)) == -2147483622 )
      break;
    *(_WORD *)(((unsigned __int64)&v7 & 0xFFFFFFFFFFFFFFE0uLL)
             + 0x30
             + 2 * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v7 & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C) >> 1)) = 0;
    LCIDFromTransientLanguageKey = GetLCIDFromTransientLanguageKey(
                                     *(_QWORD *)(((unsigned __int64)&v7 & 0xFFFFFFFFFFFFFFE0uLL) + 8),
                                     v0 + 48);
    if ( LCIDFromTransientLanguageKey )
      CreateTransientSpecificChain(LCIDFromTransientLanguageKey, v0 + 48);
    ++v3;
  }
  NtClose(*(HANDLE *)(((unsigned __int64)&v7 & 0xFFFFFFFFFFFFFFE0uLL) + 8));
  return 1LL;
}
