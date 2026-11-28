/*
 * XREFs of NlsUpdateLocale @ 0x1800B5920
 * Callers:
 *     <none>
 * Callees:
 *     IsUnspecifiedLcid @ 0x18003B9E0 (IsUnspecifiedLcid.c)
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     NlsCompareLocaleNames @ 0x180096B10 (NlsCompareLocaleNames.c)
 *     NlsIsInteractiveUserProcess @ 0x1800B5AE0 (NlsIsInteractiveUserProcess.c)
 *     UpdateUserLocaleLcidRegistryKey @ 0x1800B5C98 (UpdateUserLocaleLcidRegistryKey.c)
 *     NlsClearUserOverrides @ 0x1801148AC (NlsClearUserOverrides.c)
 *     NlsSetUserLocale @ 0x18012428C (NlsSetUserLocale.c)
 *     CsrBasepNlsUpdateCacheCount @ 0x180137CCC (CsrBasepNlsUpdateCacheCount.c)
 */

__int64 __fastcall NlsUpdateLocale(__int64 a1, int a2)
{
  ULONG v2; // ebx
  int v3; // esi
  char v4; // di
  unsigned __int16 **v6; // r14
  LCID v8; // ebx
  NTSTATUS updated; // eax
  LCID *v10; // rbx
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0;
  v11 = 0LL;
  v4 = a2;
  if ( !a1 )
    return 87LL;
  if ( (a2 & 0xFFFFFFF8) != 0 || !a2 )
    return 1004LL;
  if ( (a2 & 1) == 0 )
    goto LABEL_7;
  v6 = (unsigned __int16 **)GetCurrentNlsCache()[2];
  if ( v6 )
  {
    v2 = NlsSetUserLocale(a1, &v11);
    if ( !v2 )
    {
      v10 = (LCID *)v11;
      if ( !(unsigned int)NlsCompareLocaleNames(*(unsigned __int16 **)(v11 + 16), v6[2], 85, 1)
        || (v3 = 1, (unsigned int)NlsClearUserOverrides()) )
      {
        v8 = *v10;
        if ( IsUnspecifiedLcid(v8) )
          v8 = 3072;
        if ( (unsigned int)NlsIsInteractiveUserProcess() )
          updated = NtSetDefaultLocale(1u, v8);
        else
          updated = UpdateUserLocaleLcidRegistryKey(v8);
        v2 = RtlNtStatusToDosError(updated);
      }
      else
      {
        v2 = 1013;
      }
    }
LABEL_7:
    if ( (v4 & 2) != 0 )
    {
      if ( v2 )
        return v2;
      v3 = 1;
      if ( !(unsigned int)NlsClearUserOverrides() )
        v2 = 1013;
    }
    if ( !v2 )
    {
      CsrBasepNlsUpdateCacheCount();
      if ( v3 )
      {
        RtlPublishWnfStateData(WNF_NLS_USER_DEFAULT_LOCALE_CHANGED, 0LL, 0LL, 0, 0LL);
        RtlPublishWnfStateData(WNF_GLOB_GLOBALIZATION_PREFERENCES_CHANGED, 0LL, 0LL, 0, 0LL);
      }
    }
    return v2;
  }
  return 1009LL;
}
