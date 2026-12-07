/*
 * XREFs of EvtDriverUnload
 * Callers:
 *     <none>
 * Callees:
 *     wil_UninitializeFeatureStaging
 */

NTSTATUS EvtDriverUnload()
{
  REGHANDLE v0; // rcx

  if ( ProcLibEtwRegistered )
  {
    v0 = RegHandle;
    RegHandle = 0LL;
    dword_1400150F8 = 0;
    EtwUnregister(v0);
    EtwUnregister(ProcLibEtwHandle);
    ProcLibEtwRegistered = 0;
  }
  return wil_UninitializeFeatureStaging();
}
