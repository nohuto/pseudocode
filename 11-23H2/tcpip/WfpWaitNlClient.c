/*
 * XREFs of WfpWaitNlClient @ 0x1C027210C
 * Callers:
 *     IPSecInitializeTaskOffloadModule @ 0x1C0256818 (IPSecInitializeTaskOffloadModule.c)
 *     IPSecUnInitAllModules @ 0x1C025C040 (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C0268EE8 (IPSecShutDownTunnelModule.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall WfpWaitNlClient(__int64 a1)
{
  void *v1; // rcx
  NTSTATUS result; // eax

  v1 = *(void **)(a1 + 32);
  result = 0;
  if ( v1 )
    return NmrWaitForClientDeregisterComplete(v1);
  return result;
}
