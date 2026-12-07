/*
 * XREFs of PsReturnSharedPoolQuota
 * Callers:
 *     AlpcMessageDestroyProcedure
 *     NtSetInformationJobObject
 *     ObAdjustSecurityQuota
 *     ObpChargeQuotaForObject
 *     ObpIncrementHandleCountEx
 *     PspFreeRateControl
 *     PspJobDelete
 *     RtlpFreeAtom
 *     SeDefaultObjectMethod
 * Callees:
 *     PspDereferenceQuotaBlock
 *     PspReturnQuota
 */

void __fastcall PsReturnSharedPoolQuota(char *P, ULONG_PTR a2, ULONG_PTR a3)
{
  if ( P != (char *)1 )
  {
    if ( a2 )
    {
      PspReturnQuota(P, 0LL, 1, a2);
    }
    if ( a3 )
    {
      PspReturnQuota(P, 0LL, 0, a3);
    }
    PspDereferenceQuotaBlock((volatile signed __int32 *)P);
  }
}
