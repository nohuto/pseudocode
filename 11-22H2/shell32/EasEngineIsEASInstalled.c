/*
 * XREFs of EasEngineIsEASInstalled @ 0x1806A89D0
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803C36F0 (-Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1806A8C40 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_CheckForControlledUsers@@YAJPEAXPEAH@Z @ 0x1806A8CF0 (-_CheckForControlledUsers@@YAJPEAXPEAH@Z.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x1806A8F20 (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 *     ?_LockStore@@YAJHPEAPEAX@Z @ 0x1806A8F60 (-_LockStore@@YAJHPEAPEAX@Z.c)
 *     ?_ParsePolicies@@YAJKPEAU_tagEASPolicy@@PEAU_tagPasswordPolicies@@PEAK2PEAH@Z @ 0x1806A903C (-_ParsePolicies@@YAJKPEAU_tagEASPolicy@@PEAU_tagPasswordPolicies@@PEAK2PEAH@Z.c)
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1806A91E0 (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 */

__int64 __fastcall EasEngineIsEASInstalled(int *a1)
{
  unsigned int v1; // r14d
  struct _tagEASPolicy *v2; // r15
  HKEY v3; // rdi
  unsigned int v5; // ebx
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int *v9; // [rsp+20h] [rbp-40h]
  _DWORD v10[8]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+90h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+98h] [rbp+38h] BYREF
  struct _tagEASPolicy *v13; // [rsp+A0h] [rbp+40h] BYREF

  v1 = 0;
  v2 = 0LL;
  v3 = 0LL;
  v11 = 0;
  v13 = 0LL;
  hKey = 0LL;
  if ( a1 )
  {
    *a1 = 0;
    if ( !g_bInitialized )
    {
      v5 = -1073283051;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        3221684245LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        206,
        L"Not initialized",
        &pszStart);
      goto LABEL_26;
    }
    v6 = _LockStore((int)a1, (void **)&hKey);
    v5 = v6;
    if ( v6 )
    {
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v6,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        212,
        L"_LockStore",
        &pszStart);
      v3 = hKey;
      goto LABEL_26;
    }
    v3 = hKey;
    v5 = _CheckForControlledUsers(hKey, a1);
    if ( v5 )
    {
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v5,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        216,
        L"_CheckForControlledUsers",
        &pszStart);
      goto LABEL_26;
    }
    if ( !*a1 )
    {
      v7 = _ReadPolicies(v3, &v11, &v13);
      v5 = v7;
      if ( v7 )
      {
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v7,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
          229,
          L"_ReadPolicies",
          &pszStart);
        v1 = v11;
        v2 = v13;
        goto LABEL_26;
      }
      v1 = v11;
      v2 = v13;
      if ( v11 )
      {
        v5 = _ParsePolicies(v11, v13, (struct _tagPasswordPolicies *)v10, &v11, (unsigned int *)&hKey, (int *)&v13);
        if ( v5 )
        {
          LODWORD(v9) = 242;
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            v5,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
            v9,
            "_ParsePolicies",
            &pszStart);
          goto LABEL_26;
        }
        if ( v10[4] == 1 || v10[0] || v10[2] || v10[3] || v10[1] || v11 || (_DWORD)hKey || (_DWORD)v13 == 1 )
          *a1 = 1;
      }
    }
    v5 = 0;
  }
  else
  {
    v5 = -1073741811;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225485LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      198,
      "Null Arg",
      &pszStart);
  }
LABEL_26:
  if ( v3 )
    RegCloseKey(v3);
  _FreePolicies(v1, v2);
  return v5;
}
