/*
 * XREFs of DSA_DestroyCallback @ 0x1803FF5A0
 * Callers:
 *     ??1CMultipleValues@@AEAA@XZ @ 0x1802F94CC (--1CMultipleValues@@AEAA@XZ.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1802FF7B0 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_EnumCallback @ 0x1803FF5C8 (DSA_EnumCallback.c)
 */

void __stdcall DSA_DestroyCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  if ( pfnCB )
    DSA_EnumCallback(hdsa, pfnCB, pData);
  DSA_Destroy(hdsa);
}
