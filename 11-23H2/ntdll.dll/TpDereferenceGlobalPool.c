/*
 * XREFs of TpDereferenceGlobalPool
 * Callers:
 *     RtlpTpIoAlloc
 *     RtlpTpIoDllLoaded
 *     RtlpTpWorkCallback
 * Callees:
 *     TppPoolpDereferenceGlobalPool
 *     TppRaiseInvalidParameter
 */

void __fastcall TpDereferenceGlobalPool(PVOID a1)
{
  if ( a1 != TppPoolpGlobalPool || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    if ( !NtCurrentPeb()->Ldr->ShutdownInProgress )
    {
      TppRaiseInvalidParameter();
    }
  }
  else
  {
    TppPoolpDereferenceGlobalPool((const void **)&TppPoolpGlobalPool, &TppPoolpGlobalPoolLock);
  }
}
