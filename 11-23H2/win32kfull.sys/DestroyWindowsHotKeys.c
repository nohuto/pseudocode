/*
 * XREFs of DestroyWindowsHotKeys
 * Callers:
 *     xxxFreeWindow
 * Callees:
 *     ?HKRemoveMatchingHotkeys@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 */

char __fastcall DestroyWindowsHotKeys(__int64 a1)
{
  return HKRemoveMatchingHotkeys(0LL, a1, 0LL, 1);
}
