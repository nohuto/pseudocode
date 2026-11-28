/*
 * XREFs of WfpWaitNlClient @ 0x1C0266EA0
 * Callers:
 *     IPSecInitializeTaskOffloadModule @ 0x1C024BC64 (IPSecInitializeTaskOffloadModule.c)
 *     IPSecUnInitAllModules @ 0x1C02509D0 (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C025DC0C (IPSecShutDownTunnelModule.c)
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
