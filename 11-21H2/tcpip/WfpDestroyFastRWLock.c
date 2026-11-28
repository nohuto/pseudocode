/*
 * XREFs of WfpDestroyFastRWLock @ 0x1C016F190
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C02509D0 (IPSecUnInitAllModules.c)
 *     IPSecDestroySa @ 0x1C0251E0C (IPSecDestroySa.c)
 *     IPSecDestroyItomIfdb @ 0x1C0258DCC (IPSecDestroyItomIfdb.c)
 *     IPSecShutDownTunnelModule @ 0x1C025DC0C (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C025EFD8 (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x1C0268B04 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C026953C (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyFastRWLock(PNDIS_RW_LOCK_EX *a1)
{
  NdisFreeRWLock(*a1);
  *a1 = 0LL;
}
