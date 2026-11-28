/*
 * XREFs of sub_1800831D0 @ 0x1800831D0
 * Callers:
 *     sub_180042A20 @ 0x180042A20 (sub_180042A20.c)
 * Callees:
 *     <none>
 */

ULONG sub_1800831D0()
{
  ULONG result; // eax

  if ( !CallbackContext )
    return 0;
  result = EventUnregister_0(CallbackContext);
  CallbackContext = 0LL;
  return result;
}
