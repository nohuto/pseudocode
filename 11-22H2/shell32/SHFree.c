/*
 * XREFs of SHFree @ 0x18006D3A0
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
