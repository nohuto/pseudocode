/*
 * XREFs of SHFree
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
