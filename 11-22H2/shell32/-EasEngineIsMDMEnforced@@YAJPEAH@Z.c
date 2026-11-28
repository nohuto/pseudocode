/*
 * XREFs of ?EasEngineIsMDMEnforced@@YAJPEAH@Z @ 0x1806A8884
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803C36F0 (-Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1806A8C40 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_CheckForMDMEnforcement@@YAJPEAXPEAH@Z @ 0x1806A8E54 (-_CheckForMDMEnforcement@@YAJPEAXPEAH@Z.c)
 *     ?_LockStore@@YAJHPEAPEAX@Z @ 0x1806A8F60 (-_LockStore@@YAJHPEAPEAX@Z.c)
 */

__int64 __fastcall EasEngineIsMDMEnforced(int *a1)
{
  HKEY v1; // rdi
  unsigned int v3; // ebx
  unsigned int v4; // eax
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0LL;
  hKey = 0LL;
  if ( a1 )
  {
    *a1 = 0;
    if ( g_bInitialized )
    {
      v4 = _LockStore((int)a1, (void **)&hKey);
      v3 = v4;
      if ( v4 )
      {
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v4,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
          292,
          L"_LockStore",
          &pszStart);
        v1 = hKey;
      }
      else
      {
        v1 = hKey;
        v3 = _CheckForMDMEnforcement(hKey, a1);
        if ( v3 )
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            v3,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
            295,
            "_CheckForMDMEnforcement",
            &pszStart);
      }
    }
    else
    {
      v3 = -1073283051;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        3221684245LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        286,
        L"Not initialized",
        &pszStart);
    }
  }
  else
  {
    v3 = -1073741811;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225485LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      278,
      "Null Arg",
      &pszStart);
  }
  if ( v1 )
    RegCloseKey(v1);
  return v3;
}
