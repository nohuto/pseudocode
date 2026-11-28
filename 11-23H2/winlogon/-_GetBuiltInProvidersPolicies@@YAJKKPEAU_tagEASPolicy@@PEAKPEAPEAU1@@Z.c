/*
 * XREFs of ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x1400AE3BC
 * Callers:
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140012408 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140041324 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x14004141C (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 *     ?_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z @ 0x1400B09E4 (-_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z.c)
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
  bool v13; // zf
  __int64 v14; // rcx
  _DWORD *v16; // rax
  unsigned int v17; // ecx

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
          v16 = &g_dwPasswordProvPolicies;
          v17 = 0;
          while ( *(_DWORD *)v12 != *v16 )
          {
            ++v17;
            ++v16;
            if ( v17 >= 5 )
              goto LABEL_14;
          }
        }
        else
        {
          if ( a1 == 3 )
          {
            v13 = *(_DWORD *)v12 == 7;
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
            v13 = *(_DWORD *)v12 == 6;
          }
          if ( !v13 )
            goto LABEL_14;
        }
        v14 = 32LL * v6;
        *(_DWORD *)((char *)v5 + v14) = *(_DWORD *)v12;
        v10 = _myVariantCopy(
                (struct tagPROPVARIANT *)((char *)v5 + v14 + 8),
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
