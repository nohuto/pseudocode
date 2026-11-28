/*
 * XREFs of DSA_DestroyCallback @ 0x1803FC940
 * Callers:
 *     ??1CMultipleValues@@AEAA@XZ @ 0x180302C5C (--1CMultipleValues@@AEAA@XZ.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180308BC0 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_EnumCallback @ 0x1803FC968 (DSA_EnumCallback.c)
 */

void __stdcall DSA_DestroyCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  if ( pfnCB )
    DSA_EnumCallback(hdsa, pfnCB, pData);
  DSA_Destroy(hdsa);
}
