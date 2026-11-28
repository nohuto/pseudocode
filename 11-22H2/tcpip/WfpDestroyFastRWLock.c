/*
 * XREFs of WfpDestroyFastRWLock @ 0x1C017C948
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C025B040 (IPSecUnInitAllModules.c)
 *     IPSecDestroySa @ 0x1C025C3FC (IPSecDestroySa.c)
 *     IPSecDestroyItomIfdb @ 0x1C0263404 (IPSecDestroyItomIfdb.c)
 *     IPsecFwdStateShutdown @ 0x1C026915C (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x1C0272B04 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C0273534 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyFastRWLock(PNDIS_RW_LOCK_EX *a1)
{
  NdisFreeRWLock(*a1);
  *a1 = 0LL;
}
