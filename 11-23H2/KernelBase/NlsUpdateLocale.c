/*
 * XREFs of NlsUpdateLocale @ 0x180137750
 * Callers:
 *     <none>
 * Callees:
 *     NlsCompareLocaleNames @ 0x1800365C0 (NlsCompareLocaleNames.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18007AA94 (NlsInitIsInteractiveUserProcess.c)
 *     IsUnspecifiedLcid @ 0x18008204C (IsUnspecifiedLcid.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     NlsClearUserOverrides @ 0x1801372E0 (NlsClearUserOverrides.c)
 *     UpdateUserLocaleLcidRegistryKey @ 0x180139788 (UpdateUserLocaleLcidRegistryKey.c)
 *     NlsSetUserLocale @ 0x180141A50 (NlsSetUserLocale.c)
 */

__int64 __fastcall NlsUpdateLocale(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG v3; // ebx
  int v4; // ebp
  char v5; // di
  unsigned __int16 **v8; // r14
  LCID *v9; // rbx
  LCID v10; // ebx
  bool v11; // zf
  int IsInteractiveUserProcess; // eax
  NTSTATUS updated; // eax
  __int64 v14; // [rsp+30h] [rbp-3F8h] BYREF
  _BYTE ApiMessage[64]; // [rsp+40h] [rbp-3E8h] BYREF
  int v16; // [rsp+80h] [rbp-3A8h]

  v3 = 0;
  v4 = 0;
  v14 = 0LL;
  v5 = a2;
  if ( !a1 )
    return 87LL;
  if ( (a2 & 0xFFFFFFF8) == 0 && (_DWORD)a2 )
  {
    if ( (a2 & 1) != 0 )
    {
      v8 = (unsigned __int16 **)GetCurrentNlsCache(a1, a2, a3)[2];
      if ( !v8 )
        return 1009LL;
      v3 = NlsSetUserLocale(a1, &v14);
      if ( !v3 )
      {
        v9 = (LCID *)v14;
        if ( !(unsigned int)NlsCompareLocaleNames(*(unsigned __int16 **)(v14 + 16), v8[2], 85, 1)
          || (v4 = 1, (unsigned int)NlsClearUserOverrides()) )
        {
          v10 = *v9;
          v11 = !IsUnspecifiedLcid(v10);
          IsInteractiveUserProcess = gInteractiveLogonUserProcess;
          if ( !v11 )
            v10 = 3072;
          if ( gInteractiveLogonUserProcess == -1 )
            IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
          if ( IsInteractiveUserProcess )
            updated = NtSetDefaultLocale(1u, v10);
          else
            updated = UpdateUserLocaleLcidRegistryKey(v10);
          v3 = RtlNtStatusToDosError(updated);
        }
        else
        {
          v3 = 1013;
        }
      }
    }
    if ( (v5 & 2) != 0 )
    {
      if ( v3 )
        return v3;
      v4 = 1;
      if ( !(unsigned int)NlsClearUserOverrides() )
        v3 = 1013;
    }
    if ( !v3 )
    {
      v16 = 0;
      CsrClientCallServer(ApiMessage, 0LL, (CSR_API_NUMBER)0x1001C, 4u);
      if ( v4 )
      {
        RtlPublishWnfStateData(WNF_NLS_USER_DEFAULT_LOCALE_CHANGED, 0LL, 0LL, 0, 0LL);
        RtlPublishWnfStateData(WNF_GLOB_GLOBALIZATION_PREFERENCES_CHANGED, 0LL, 0LL, 0, 0LL);
      }
    }
    return v3;
  }
  return 1004LL;
}
