/*
 * XREFs of MQCreateCursor @ 0x180194D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall MQCreateCursor(QUEUEHANDLE hQueue, PHANDLE phCursor)
{
  if ( phCursor )
    *phCursor = 0LL;
  return -2147024769;
}
