/*
 * XREFs of WNDOBJ_bEnum
 * Callers:
 *     <none>
 * Callees:
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 */

BOOL __stdcall WNDOBJ_bEnum(WNDOBJ *pwo, ULONG cj, ULONG *pul)
{
  return XCLIPOBJ::bEnum((XCLIPOBJ *)pwo, cj, (char *)pul, 0LL);
}
