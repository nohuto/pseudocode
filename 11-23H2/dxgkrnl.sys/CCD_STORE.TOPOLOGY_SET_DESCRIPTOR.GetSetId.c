/*
 * XREFs of ?GetSetId@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAPEBVCCD_SET_STRING_ID@@XZ
 * Callers:
 *     ?_FindTopologySetIdDescriptorCallback@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@PEAX@Z
 *     ?_LoadTopologyDescriptorCallback@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@PEAX@Z
 *     ?LoadTopology@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAJPEAVCCD_TOPOLOGY@@@Z
 * Callees:
 *     _CcdLazyRetrieveSetIdFromRegistry
 */

void **__fastcall CCD_STORE::TOPOLOGY_SET_DESCRIPTOR::GetSetId(void **this)
{
  int SetIdFromRegistry; // eax

  SetIdFromRegistry = CcdLazyRetrieveSetIdFromRegistry(this[8], L"SetId", (CCD_SET_STRING_ID *)this);
  if ( SetIdFromRegistry >= 0 )
  {
    return this;
  }
  WdLogSingleEntry3(2LL, SetIdFromRegistry, (__int64)this, (__int64)this[8]);
  return 0LL;
}
