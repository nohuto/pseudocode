/*
 * XREFs of IdpFireOperationalEvent @ 0x1C0273494
 * Callers:
 *     IdpCreateStateEntry @ 0x1C01AD774 (IdpCreateStateEntry.c)
 *     IdpCheckAndFireStartEvent @ 0x1C01ADF1C (IdpCheckAndFireStartEvent.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IdpFireOperationalEvent(PCEVENT_DESCRIPTOR EventDescriptor)
{
  return EtwWrite(gIdpOpEventHandle, EventDescriptor, 0LL, 0, 0LL);
}
