/*
 * XREFs of WTSFreeMemory @ 0x18017F8C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall WTSFreeMemory(PVOID pMemory)
{
  LocalFree(pMemory);
}
