/*
 * XREFs of SHFree @ 0x18003CFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SHFree(void *pv)
{
  CoTaskMemFree(pv);
}
