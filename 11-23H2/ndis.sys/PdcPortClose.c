/*
 * XREFs of PdcPortClose
 * Callers:
 *     PdcTaskClientUnregister
 * Callees:
 *     PdcpPortReleaseResources
 */

void __fastcall PdcPortClose(_EX_RUNDOWN_REF *P)
{
  ExWaitForRundownProtectionRelease(P + 1);
  ExRundownCompleted(P + 1);
  PdcpPortReleaseResources(P);
}
