/*
 * XREFs of EasEngineIsEASInstalled @ 0x1805F6404
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180340AA0 (-Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1805F6654 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_CheckForControlledUsers@@YAJPEAXPEAH@Z @ 0x1805F6704 (-_CheckForControlledUsers@@YAJPEAXPEAH@Z.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x1805F6934 (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 *     ?_LockStore@@YAJHPEAPEAX@Z @ 0x1805F6974 (-_LockStore@@YAJHPEAPEAX@Z.c)
 *     ?_ParsePolicies@@YAJKPEAU_tagEASPolicy@@PEAU_tagPasswordPolicies@@PEAK2PEAH@Z @ 0x1805F6A50 (-_ParsePolicies@@YAJKPEAU_tagEASPolicy@@PEAU_tagPasswordPolicies@@PEAK2PEAH@Z.c)
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1805F6BF4 (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 */

__int64 __fastcall EasEngineIsEASInstalled(int *a1)
{
  unsigned int v1; // esi
  struct _tagEASPolicy *v2; // r14
  unsigned int v4; // ebx
  unsigned int v5; // eax
  unsigned int *v7; // [rsp+20h] [rbp-40h]
  _DWORD v8[8]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+90h] [rbp+30h] BYREF
  struct _tagEASPolicy *v10; // [rsp+98h] [rbp+38h] BYREF
  int v11; // [rsp+A0h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp+48h] BYREF

  v1 = 0;
  v2 = 0LL;
  hKey = 0LL;
  v9 = 0;
  v10 = 0LL;
  if ( !a1 )
  {
    v4 = -1073741811;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225485LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      198,
      "Null Arg",
      &pszStart);
    goto LABEL_29;
  }
  *a1 = 0;
  if ( !g_bInitialized )
  {
    v4 = -1073283051;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221684245LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      206,
      L"Not initialized",
      &pszStart);
    goto LABEL_29;
  }
  v4 = _LockStore((int)a1, (void **)&hKey);
  if ( v4 )
  {
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v4,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      212,
      L"_LockStore",
      &pszStart);
  }
  else
  {
    v4 = _CheckForControlledUsers(hKey, a1);
    if ( v4 )
    {
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v4,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        216,
        L"_CheckForControlledUsers",
        &pszStart);
      goto LABEL_27;
    }
    if ( !*a1 )
    {
      v5 = _ReadPolicies(hKey, &v9, &v10);
      v4 = v5;
      if ( v5 )
      {
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v5,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
          229,
          L"_ReadPolicies",
          &pszStart);
        v1 = v9;
        v2 = v10;
        goto LABEL_27;
      }
      v1 = v9;
      v2 = v10;
      if ( v9 )
      {
        v4 = _ParsePolicies(v9, v10, (struct _tagPasswordPolicies *)v8, &v9, (unsigned int *)&v10, &v11);
        if ( v4 )
        {
          LODWORD(v7) = 242;
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            v4,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
            v7,
            "_ParsePolicies",
            &pszStart);
          goto LABEL_27;
        }
        if ( v8[4] == 1 || v8[0] || v8[2] || v8[3] || v8[1] || v9 || (_DWORD)v10 || v11 == 1 )
          *a1 = 1;
      }
    }
    v4 = 0;
  }
LABEL_27:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_29:
  _FreePolicies(v1, v2);
  return v4;
}
