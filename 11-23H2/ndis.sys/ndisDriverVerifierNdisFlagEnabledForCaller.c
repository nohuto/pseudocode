/*
 * XREFs of ?ndisDriverVerifierNdisFlagEnabledForCaller@@YA_NPEAX@Z
 * Callers:
 *     ?ndisPplConfigureVerifier@@YAXPEAU_NDIS_POOL_HEADER@@PEAX_N@Z
 * Callees:
 *     ?ndisDriverVerifierNdisFlagEnabled@@YA_NXZ
 */

bool __fastcall ndisDriverVerifierNdisFlagEnabledForCaller(void *a1)
{
  char v1; // bl

  v1 = 0;
  if ( MmIsDriverVerifyingByAddress(a1) )
  {
    return ndisDriverVerifierNdisFlagEnabled();
  }
  return v1;
}
