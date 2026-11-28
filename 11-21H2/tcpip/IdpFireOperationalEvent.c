/*
 * XREFs of IdpFireOperationalEvent @ 0x1C0268494
 * Callers:
 *     IdpCreateStateEntry @ 0x1C019E4B4 (IdpCreateStateEntry.c)
 *     IdpCheckAndFireStartEvent @ 0x1C019EC20 (IdpCheckAndFireStartEvent.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IdpFireOperationalEvent(PCEVENT_DESCRIPTOR EventDescriptor)
{
  return EtwWrite(gIdpOpEventHandle, EventDescriptor, 0LL, 0, 0LL);
}
