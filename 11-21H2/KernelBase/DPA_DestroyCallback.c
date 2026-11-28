/*
 * XREFs of DPA_DestroyCallback @ 0x1801659A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall DPA_DestroyCallback(HDPA hdpa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  RtlSetLastWin32Error(0x7Fu);
}
