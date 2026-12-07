/*
 * XREFs of _CcdLazyRetrieveSetIdFromRegistry
 * Callers:
 *     ?_FindTopologySetIdDescriptorCallback@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@PEAX@Z
 *     ?GetRecentTopologySetId@CONNECTED_SET_DESCRIPTOR@CCD_STORE@@QEAAPEBVCCD_SET_STRING_ID@@W4CCD_TOPOLOGY_CLASS@@@Z
 *     ?GetSetId@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAPEBVCCD_SET_STRING_ID@@XZ
 * Callees:
 *     _CcdRetrieveSetIdFromRegistry
 */

__int64 __fastcall CcdLazyRetrieveSetIdFromRegistry(void *a1, const WCHAR *a2, CCD_SET_STRING_ID *a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(int *)a3 < 0 || !*((_WORD *)a3 + 4) )
  {
    return CcdRetrieveSetIdFromRegistry(a1, a2, a3);
  }
  return result;
}
