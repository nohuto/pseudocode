/*
 * XREFs of IsBlockedFromOpenWithBrowse
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z
 */

_BOOL8 __fastcall IsBlockedFromOpenWithBrowse(const unsigned __int16 *a1)
{
  return (int)OpenHKCRApplicationKey(a1, 6, 0LL) < 0;
}
