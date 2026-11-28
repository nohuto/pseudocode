/*
 * XREFs of IdpFireOperationalEvent @ 0x1C0272494
 * Callers:
 *     IdpCreateStateEntry @ 0x1C01AC8C4 (IdpCreateStateEntry.c)
 *     IdpCheckAndFireStartEvent @ 0x1C01AD06C (IdpCheckAndFireStartEvent.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IdpFireOperationalEvent(PCEVENT_DESCRIPTOR EventDescriptor)
{
  return EtwWrite(gIdpOpEventHandle, EventDescriptor, 0LL, 0, 0LL);
}
