/*
 * XREFs of ?_LockStore@@YAJHPEAPEAX@Z @ 0x1805F6974
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180340AA0 (-Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     EasEngineIsEASInstalled @ 0x1805F6404 (EasEngineIsEASInstalled.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1805F6654 (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 __fastcall _LockStore(__int64 a1, void **a2)
{
  int v3; // ebx
  bool v4; // zf
  HKEY v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-28h]
  HKEY v8; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\EAS\\Policies", 0, 0x20019u, &v8);
  if ( (unsigned int)(v3 - 2) > 1 )
  {
    v4 = v3 == 0;
    if ( v3 <= 0 )
      goto LABEL_6;
    v3 = (unsigned __int16)v3 | 0xC0070000;
  }
  else
  {
    v3 = 0;
  }
  v4 = v3 == 0;
LABEL_6:
  if ( v4 )
  {
    v5 = 0LL;
    *a2 = v8;
    v3 = 0;
    v8 = 0LL;
  }
  else
  {
    LODWORD(v7) = 42;
    DbgPrintfW(
      1u,
      (size_t *)L"(0x%08x) %ws:%u : %ws:%ws\n",
      (unsigned int)v3,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      v7,
      L"RegOpenKeyEx",
      &pszStart);
    v5 = v8;
  }
  if ( v5 )
    RegCloseKey(v5);
  return (unsigned int)v3;
}
