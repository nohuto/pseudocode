/*
 * XREFs of FsRtlMupGetProviderIdFromName
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __stdcall FsRtlMupGetProviderIdFromName(PCUNICODE_STRING pProviderName, PULONG32 pProviderId)
{
  if ( pFsRtlpMupCalls )
  {
    return (*(__int64 (__fastcall **)(PCUNICODE_STRING, PULONG32))(pFsRtlpMupCalls + 8))(pProviderName, pProviderId);
  }
  else
  {
    return STATUS_NOT_SUPPORTED;
  }
}
