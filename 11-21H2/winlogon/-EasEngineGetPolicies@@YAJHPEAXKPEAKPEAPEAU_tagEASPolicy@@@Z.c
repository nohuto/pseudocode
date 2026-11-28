/*
 * XREFs of ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140013CC0
 * Callers:
 *     GetMaxDevicePasswordFailedAttempts @ 0x140013BB8 (GetMaxDevicePasswordFailedAttempts.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140020EAC (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 * Callees:
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140013E3C (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x14003B850 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x140096A9C (-_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z.c)
 *     ?_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z @ 0x140099098 (-_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall EasEngineGetPolicies(int a1, void *a2, unsigned int a3, unsigned int *a4, struct _tagEASPolicy **a5)
{
  unsigned int v5; // esi
  char *v6; // rdi
  unsigned int BuiltInProvidersPolicies; // ebx
  HKEY v9; // rcx
  struct tagPROPVARIANT *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  PHKEY phkResult; // [rsp+20h] [rbp-40h]
  PHKEY phkResulta; // [rsp+20h] [rbp-40h]
  unsigned int v16; // [rsp+40h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-18h] BYREF
  HKEY v18; // [rsp+50h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-8h]

  v5 = 0;
  v6 = 0LL;
  v16 = 0;
  hMem = 0LL;
  if ( a4 && a5 )
  {
    *a4 = 0;
    *a5 = 0LL;
    if ( !g_bInitialized )
    {
      BuiltInProvidersPolicies = -1073283051;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        3221684245LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        331,
        L"Not initialized",
        &pPassword);
      return BuiltInProvidersPolicies;
    }
    v18 = 0LL;
    hKey = 0LL;
    BuiltInProvidersPolicies = RegOpenKeyExW(
                                 HKEY_LOCAL_MACHINE,
                                 L"SYSTEM\\CurrentControlSet\\Control\\EAS\\Policies",
                                 0,
                                 0x20019u,
                                 &v18);
    if ( BuiltInProvidersPolicies - 2 > 1 )
    {
      if ( (int)BuiltInProvidersPolicies > 0 )
        BuiltInProvidersPolicies = (unsigned __int16)BuiltInProvidersPolicies | 0xC0070000;
    }
    else
    {
      BuiltInProvidersPolicies = 0;
    }
    if ( BuiltInProvidersPolicies )
    {
      LODWORD(phkResult) = 42;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        BuiltInProvidersPolicies,
        L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
        phkResult,
        L"RegOpenKeyEx",
        &pPassword);
      v9 = v18;
    }
    else
    {
      v9 = 0LL;
      hKey = v18;
      v18 = 0LL;
    }
    if ( v9 )
      RegCloseKey(v9);
    if ( BuiltInProvidersPolicies )
    {
      LODWORD(phkResult) = 337;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        BuiltInProvidersPolicies,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        phkResult,
        L"_LockStore",
        &pPassword);
      goto LABEL_16;
    }
    if ( !a1 && !a2 )
    {
      BuiltInProvidersPolicies = -1073741584;
      LODWORD(phkResult) = 344;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        3221225712LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        phkResult,
        L"pSID is NULL",
        &pPassword);
      goto LABEL_16;
    }
    BuiltInProvidersPolicies = _ReadPolicies(hKey, &v16, (struct _tagEASPolicy **)&hMem);
    if ( BuiltInProvidersPolicies )
    {
      LODWORD(phkResult) = 368;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        BuiltInProvidersPolicies,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        phkResult,
        L"_ReadPolicies",
        &pPassword);
      v5 = v16;
      v6 = (char *)hMem;
    }
    else
    {
      v5 = v16;
      if ( !v16 )
      {
        v6 = (char *)hMem;
LABEL_15:
        BuiltInProvidersPolicies = 0;
        goto LABEL_16;
      }
      if ( !a3 )
      {
        *a5 = (struct _tagEASPolicy *)hMem;
        *a4 = v5;
        v5 = 0;
        goto LABEL_15;
      }
      v6 = (char *)hMem;
      if ( ((a3 - 1) & 0xFFFFFFFC) != 0 )
        goto LABEL_15;
      if ( a3 == 2 )
        goto LABEL_15;
      BuiltInProvidersPolicies = _GetBuiltInProvidersPolicies(a3, v16, (struct _tagEASPolicy *)hMem, a4, a5);
      if ( !BuiltInProvidersPolicies )
        goto LABEL_15;
      LODWORD(phkResulta) = 398;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        BuiltInProvidersPolicies,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        phkResulta,
        L"_GetBuiltInProvidersPolicies",
        &pPassword);
    }
LABEL_16:
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_18;
  }
  BuiltInProvidersPolicies = -1073741811;
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    3221225485LL,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
    323,
    L"Null Arg(s)",
    &pPassword);
LABEL_18:
  if ( v6 )
  {
    if ( v5 )
    {
      v11 = (struct tagPROPVARIANT *)(v6 + 8);
      do
      {
        _myVariantClear(v11);
        v11 = (struct tagPROPVARIANT *)(v12 + 32);
      }
      while ( v13 != 1 );
    }
    LocalFree(v6);
  }
  return BuiltInProvidersPolicies;
}
