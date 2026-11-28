/*
 * XREFs of MQOpenQueue @ 0x180167610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall MQOpenQueue(LPCWSTR lpwcsFormatName, DWORD dwAccess, DWORD dwShareMode, QUEUEHANDLE *phQueue)
{
  if ( phQueue )
    *phQueue = 0LL;
  return -2147024769;
}
