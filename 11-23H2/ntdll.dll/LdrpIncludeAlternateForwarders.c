/*
 * XREFs of LdrpIncludeAlternateForwarders
 * Callers:
 *     LdrpInitializeProcess
 *     RtlpComputePath
 * Callees:
 *     <none>
 */

bool LdrpIncludeAlternateForwarders()
{
  struct _PEB *v0; // rcx

  v0 = NtCurrentPeb();
  return (v0->ProcessParameters->Flags & 0x4000000) != 0 || (v0->NtGlobalFlag2 & 2) != 0;
}
