/*
 * XREFs of IS_PTE_NOT_DEMAND_ZERO
 * Callers:
 *     MiAbandonPrivatePfn
 *     MiActOnPte
 *     MiAllocatePerSessionProtos
 *     MiBuildForkPte
 *     MiDeletePteRun
 *     MiDeleteVa
 *     MiGetClusterPage
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiPfPutPagesInTransition
 *     MiPrefetchJumpVad
 *     MiResolvePrivateZeroFault
 *     MiSetProtectionOnSection
 * Callees:
 *     <none>
 */

__int64 __fastcall IS_PTE_NOT_DEMAND_ZERO(unsigned __int64 a1)
{
  if ( (a1 & 1) != 0 )
  {
    return 1LL;
  }
  if ( qword_140C65C00 && (a1 & 0x10) == 0 )
  {
    a1 &= ~qword_140C65C00;
  }
  if ( (a1 & 0x400) != 0 || (a1 & 0x800) != 0 )
  {
    return 1LL;
  }
  else
  {
    return (a1 >> 2) & 1;
  }
}
