/*
 * XREFs of ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x140096A9C
 * Callers:
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140013CC0 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x14003B850 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x14003BA4C (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 *     ?_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z @ 0x1400990C4 (-_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z.c)
 */

__int64 __fastcall _GetBuiltInProvidersPolicies(
        int a1,
        unsigned int a2,
        struct _tagEASPolicy *a3,
        unsigned int *a4,
        struct _tagEASPolicy **a5)
{
  struct _tagEASPolicy *v5; // rsi
  unsigned int v6; // ebp
  struct _tagEASPolicy *v9; // rbx
  unsigned int v10; // ebx
  unsigned int v11; // r12d
  struct _tagEASPolicy *v12; // r14
  int v13; // eax
  bool v14; // zf
  __int64 v15; // rcx
  _DWORD *v17; // rcx
  unsigned int v18; // edx

  v5 = 0LL;
  *a4 = 0;
  v6 = 0;
  v9 = a3;
  *a5 = 0LL;
  if ( a2 )
  {
    v5 = (struct _tagEASPolicy *)LocalAlloc(0x40u, 32LL * a2);
    if ( !v5 )
    {
      v10 = -1073741801;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        3221225495LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        31,
        L"LocalAlloc",
        &pPassword);
      goto LABEL_17;
    }
    v11 = 0;
    if ( a2 )
    {
      v12 = v9;
      do
      {
        if ( a1 == 1 )
        {
          v13 = *(_DWORD *)v12;
          v17 = &g_dwPasswordProvPolicies;
          v18 = 0;
          while ( v13 != *v17 )
          {
            ++v18;
            ++v17;
            if ( v18 >= 5 )
              goto LABEL_14;
          }
        }
        else
        {
          if ( a1 == 3 )
          {
            v13 = *(_DWORD *)v12;
            v14 = *(_DWORD *)v12 == 7;
          }
          else
          {
            if ( a1 != 4 )
            {
              v10 = -1073741811;
              DbgPrintfW(
                1u,
                L"(0x%08x) %ws:%u : %ws:%ws\n",
                3221225485LL,
                L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
                65,
                L"Invalid Provider",
                &pPassword);
              goto LABEL_17;
            }
            v13 = *(_DWORD *)v12;
            v14 = *(_DWORD *)v12 == 6;
          }
          if ( !v14 )
            goto LABEL_14;
        }
        v15 = 32LL * v6;
        *(_DWORD *)((char *)v5 + v15) = v13;
        v10 = _myVariantCopy(
                (struct tagPROPVARIANT *)((char *)v5 + v15 + 8),
                (struct tagPROPVARIANT *)((char *)v9 + 32 * v11 + 8));
        if ( v10 )
        {
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            v10,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
            71,
            L"_myVariantCopy",
            &pPassword);
          goto LABEL_17;
        }
        v9 = a3;
        ++v6;
LABEL_14:
        ++v11;
        v12 = (struct _tagEASPolicy *)((char *)v12 + 32);
      }
      while ( v11 < a2 );
    }
    *a4 = v6;
    v6 = 0;
    *a5 = v5;
    v5 = 0LL;
  }
  v10 = 0;
LABEL_17:
  _FreePolicies(v6, v5);
  return v10;
}
