/*
 * XREFs of NlsUpdateLocale @ 0x180104C60
 * Callers:
 *     <none>
 * Callees:
 *     NlsCompareLocaleNames @ 0x18004DCA0 (NlsCompareLocaleNames.c)
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     NlsInitIsInteractiveUserProcess @ 0x180076D64 (NlsInitIsInteractiveUserProcess.c)
 *     IsTransientLcid @ 0x18007FBA4 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     NlsClearUserOverrides @ 0x1801047F0 (NlsClearUserOverrides.c)
 *     UpdateUserLocaleLcidRegistryKey @ 0x180106A54 (UpdateUserLocaleLcidRegistryKey.c)
 *     NlsSetUserLocale @ 0x18010ED3C (NlsSetUserLocale.c)
 */

__int64 __fastcall NlsUpdateLocale(__int64 a1, int a2)
{
  ULONG v2; // ebx
  int v3; // ebp
  char v4; // di
  unsigned __int16 **v7; // r14
  LCID *v8; // rbx
  LCID v9; // ebx
  bool v10; // zf
  int IsInteractiveUserProcess; // eax
  NTSTATUS updated; // eax
  __int64 v13; // [rsp+30h] [rbp-3F8h] BYREF
  _BYTE ApiMessage[64]; // [rsp+40h] [rbp-3E8h] BYREF
  int v15; // [rsp+80h] [rbp-3A8h]

  v2 = 0;
  v3 = 0;
  v13 = 0LL;
  v4 = a2;
  if ( !a1 )
    return 87LL;
  if ( (a2 & 0xFFFFFFF8) == 0 && a2 )
  {
    if ( (a2 & 1) != 0 )
    {
      v7 = (unsigned __int16 **)GetCurrentNlsCache()[2];
      if ( !v7 )
        return 1009LL;
      v2 = NlsSetUserLocale(a1, &v13);
      if ( !v2 )
      {
        v8 = (LCID *)v13;
        if ( !(unsigned int)NlsCompareLocaleNames(*(unsigned __int16 **)(v13 + 16), v7[2], 85, 1)
          || (v3 = 1, (unsigned int)NlsClearUserOverrides()) )
        {
          v9 = *v8;
          v10 = !IsTransientLcid(v9);
          IsInteractiveUserProcess = gInteractiveLogonUserProcess;
          if ( !v10 )
            v9 = 3072;
          if ( gInteractiveLogonUserProcess == -1 )
            IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
          if ( IsInteractiveUserProcess )
            updated = NtSetDefaultLocale(1u, v9);
          else
            updated = UpdateUserLocaleLcidRegistryKey(v9);
          v2 = RtlNtStatusToDosError(updated);
        }
        else
        {
          v2 = 1013;
        }
      }
    }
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
      v15 = 0;
      CsrClientCallServer(ApiMessage, 0LL, (CSR_API_NUMBER)0x1001C, 4u);
      if ( v3 )
      {
        RtlPublishWnfStateData(WNF_NLS_USER_DEFAULT_LOCALE_CHANGED, 0LL, 0LL, 0, 0LL);
        RtlPublishWnfStateData(WNF_GLOB_GLOBALIZATION_PREFERENCES_CHANGED, 0LL, 0LL, 0, 0LL);
      }
    }
    return v2;
  }
  return 1004LL;
}
