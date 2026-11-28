/*
 * XREFs of IsBlockedFromOpenWithBrowse @ 0x1802A3BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x1801AEB3A (-OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z.c)
 */

_BOOL8 __fastcall IsBlockedFromOpenWithBrowse(const unsigned __int16 *a1)
{
  return (int)OpenHKCRApplicationKey(a1, 6, 0LL) < 0;
}
