/*
 * XREFs of IsBlockedFromOpenWithBrowse @ 0x1802612F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x1802EB2B0 (-OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z.c)
 */

_BOOL8 __fastcall IsBlockedFromOpenWithBrowse(__int64 a1)
{
  return (int)OpenHKCRApplicationKey(a1, 6LL) < 0;
}
