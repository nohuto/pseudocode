/*
 * XREFs of SetupDiOpenClassRegKey @ 0x18016E3B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HKEY __stdcall SetupDiOpenClassRegKey(const GUID *ClassGuid, REGSAM samDesired)
{
  RtlSetLastWin32Error(0x7Fu);
  return HKEY_CURRENT_USER_LOCAL_SETTINGS|0x7FFFFFF8LL;
}
