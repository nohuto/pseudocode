/*
 * XREFs of EasEngineUninitialize @ 0x1805F62FC
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180340AA0 (-Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1805F6654 (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 EasEngineUninitialize()
{
  unsigned int v0; // eax
  unsigned int v1; // ebx

  RtlAcquireResourceExclusive(&g_lockObject, 1u);
  v0 = g_dwRefCount;
  v1 = 0;
  if ( g_dwRefCount )
  {
    --g_dwRefCount;
    if ( v0 == 1 )
    {
      g_bInitialized = 0;
      if ( g_Uninitialize )
      {
        g_Uninitialize();
        g_Uninitialize = 0LL;
      }
      RtlDeleteResource(&g_EvalLock);
      if ( qword_18075ACA0 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_18075ACA0 + 80LL))(qword_18075ACA0, 1LL);
        qword_18075ACA0 = 0LL;
      }
      g_pFnLog = 0LL;
    }
  }
  else
  {
    v1 = -2147483611;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      2147483685LL,
      L"onecore\\ds\\security\\eas\\policyengine\\initialize.cpp",
      116,
      L"Extra EasEngineUninitialize call",
      &pszStart);
  }
  RtlReleaseResource(&g_lockObject);
  return v1;
}
