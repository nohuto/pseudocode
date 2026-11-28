/*
 * XREFs of NlsDestroyProcessCache @ 0x1801419EC
 * Callers:
 *     BaseNlsDllInitialize @ 0x18004162C (BaseNlsDllInitialize.c)
 * Callees:
 *     <none>
 */

NTSTATUS NlsDestroyProcessCache()
{
  NTSTATUS result; // eax

  if ( gNlsProcessLocalCache )
  {
    NtClose(gNlsProcessLocalCache);
    gNlsProcessLocalCache = 0LL;
  }
  result = (int)Event;
  if ( Event )
  {
    result = NtClose(Event);
    Event = 0LL;
  }
  return result;
}
