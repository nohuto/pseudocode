/*
 * XREFs of ?ndisPplConfigureVerifier@@YAXPEAU_NDIS_POOL_HEADER@@PEAX_N@Z
 * Callers:
 *     NdisAllocateNetBufferListPool
 *     NdisAllocateNetBufferPool
 * Callees:
 *     ?ndisDriverVerifierNdisFlagEnabledForCaller@@YA_NPEAX@Z
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisPplConfigureVerifier(struct _NDIS_POOL_HEADER *a1, void *a2, char a3)
{
  if ( !ndisDisableNblUseAfterFreeVerifier
    && (!KeGetCurrentIrql() && ndisDriverVerifierNdisFlagEnabledForCaller(a2) || a3) )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x15u,
        0xAu,
        (LPGUID)&WPP_da285872e2723d62fcb8cab539a90eca_Traceguids,
        a1);
    }
    a1->PoolFlags |= 1u;
  }
}
