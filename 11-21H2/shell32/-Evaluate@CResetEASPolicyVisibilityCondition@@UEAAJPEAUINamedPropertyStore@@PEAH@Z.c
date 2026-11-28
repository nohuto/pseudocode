/*
 * XREFs of ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180340AA0
 * Callers:
 *     <none>
 * Callees:
 *     EasEngineInitialize @ 0x1805F626C (EasEngineInitialize.c)
 *     EasEngineUninitialize @ 0x1805F62FC (EasEngineUninitialize.c)
 *     EasEngineIsEASInstalled @ 0x1805F6404 (EasEngineIsEASInstalled.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1805F6654 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_CheckForMDMEnforcement@@YAJPEAXPEAH@Z @ 0x1805F6868 (-_CheckForMDMEnforcement@@YAJPEAXPEAH@Z.c)
 *     ?_LockStore@@YAJHPEAPEAX@Z @ 0x1805F6974 (-_LockStore@@YAJHPEAPEAX@Z.c)
 */

__int64 __fastcall CResetEASPolicyVisibilityCondition::Evaluate(
        CResetEASPolicyVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  NTSTATUS v4; // eax
  signed int v5; // eax
  signed int v6; // ebx
  NTSTATUS IsEASInstalled; // eax
  signed int v8; // eax
  int v9; // ecx
  int v10; // edi
  unsigned int v11; // ebx
  signed int v12; // eax
  int v14; // [rsp+70h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0;
  v4 = EasEngineInitialize(this, a2);
  v5 = RtlNtStatusToDosError(v4);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 >= 0 )
  {
    IsEASInstalled = EasEngineIsEASInstalled(&v14);
    v8 = RtlNtStatusToDosError(IsEASInstalled);
    v6 = v8;
    if ( v8 > 0 )
      v6 = (unsigned __int16)v8 | 0x80070000;
    if ( v6 >= 0 )
    {
      v10 = v14;
      if ( v14 )
      {
        hKey = 0LL;
        v14 = 0;
        if ( g_bInitialized )
        {
          v11 = _LockStore(v9, (void **)&hKey);
          if ( v11 )
          {
            DbgPrintfW(
              1u,
              L"(0x%08x) %ws:%u : %ws:%ws\n",
              v11,
              L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
              292,
              L"_LockStore",
              &pszStart);
          }
          else
          {
            v11 = _CheckForMDMEnforcement(hKey, &v14);
            if ( v11 )
              DbgPrintfW(
                1u,
                L"(0x%08x) %ws:%u : %ws:%ws\n",
                v11,
                L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
                295,
                "_CheckForMDMEnforcement",
                &pszStart);
          }
          if ( hKey )
            RegCloseKey(hKey);
        }
        else
        {
          v11 = -1073283051;
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            3221684245LL,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
            286,
            L"Not initialized",
            &pszStart);
        }
        v12 = RtlNtStatusToDosError(v11);
        v6 = v12;
        if ( v12 > 0 )
          v6 = (unsigned __int16)v12 | 0x80070000;
        if ( v6 >= 0 && v14 )
          v10 = 0;
        *a3 = v10;
      }
    }
    EasEngineUninitialize();
  }
  return (unsigned int)v6;
}
