/*
 * XREFs of ?Release@?$CComContainedObject@VCCrossProcessServerOutputEndpoint@@@ATL@@WBOI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CComContainedObject@VCCrossProcessClientInputEndpoint@@@ATL@@UEAAKXZ
 */

__int64 __fastcall ATL::CComContainedObject<CCrossProcessServerOutputEndpoint>::Release(__int64 a1)
{
  return ATL::CComContainedObject<CCrossProcessClientInputEndpoint>::Release(a1 - 488);
}
