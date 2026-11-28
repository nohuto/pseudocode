/*
 * XREFs of sub_180043718 @ 0x180043718
 * Callers:
 *     sub_180042A20 @ 0x180042A20 (sub_180042A20.c)
 * Callees:
 *     <none>
 */

ULONG sub_180043718()
{
  ULONG result; // eax

  result = 0;
  if ( !CallbackContext )
    return EventRegister_0(&ProviderId, EnableCallback, &CallbackContext, &CallbackContext);
  return result;
}
