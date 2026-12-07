/*
 * XREFs of DSA_DestroyCallback
 * Callers:
 *     ??1CMultipleValues@@AEAA@XZ
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z
 * Callees:
 *     DSA_Destroy
 *     DSA_EnumCallback
 */

void __stdcall DSA_DestroyCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  if ( pfnCB )
  {
    DSA_EnumCallback(hdsa, pfnCB, pData);
  }
  DSA_Destroy(hdsa);
}
