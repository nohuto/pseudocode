/*
 * XREFs of EasEngineInitialize @ 0x1806A86EC
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803C36F0 (-Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 EasEngineInitialize()
{
  RtlAcquireResourceExclusive(&g_lockObject, 1u);
  ++g_dwRefCount;
  if ( !g_bInitialized )
  {
    g_pFnLog = 0LL;
    RtlInitializeResource(&g_EvalLock);
    dword_18082A9E4 = 0;
    dword_18082A9E8 = 0;
    qword_18082A9F0 = 0LL;
    gProvData = 1;
    g_bInitialized = 1;
  }
  RtlReleaseResource(&g_lockObject);
  return 0LL;
}
