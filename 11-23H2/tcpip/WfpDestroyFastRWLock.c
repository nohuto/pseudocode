/*
 * XREFs of WfpDestroyFastRWLock @ 0x1C017D608
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C025C040 (IPSecUnInitAllModules.c)
 *     IPSecDestroySa @ 0x1C025D3FC (IPSecDestroySa.c)
 *     IPSecDestroyItomIfdb @ 0x1C0264438 (IPSecDestroyItomIfdb.c)
 *     IPsecFwdStateShutdown @ 0x1C026A1AC (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x1C0273B04 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C0274534 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyFastRWLock(PNDIS_RW_LOCK_EX *a1)
{
  NdisFreeRWLock(*a1);
  *a1 = 0LL;
}
