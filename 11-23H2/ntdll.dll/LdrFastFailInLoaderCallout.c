/*
 * XREFs of LdrFastFailInLoaderCallout
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void LdrFastFailInLoaderCallout(void)
{
  if ( LdrpLoaderLock.OwningThread == NtCurrentTeb()->ClientId.UniqueThread || LdrpProcessInitialized < 2 )
  {
    __fastfail(0x17u);
  }
}
