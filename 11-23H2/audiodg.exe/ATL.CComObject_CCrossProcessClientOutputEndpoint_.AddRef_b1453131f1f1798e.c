/*
 * XREFs of ?AddRef@?$CComObject@VCCrossProcessClientOutputEndpoint@@@ATL@@UEAAKXZ
 * Callers:
 *     ?AddRef@?$CComObject@VCCrossProcessClientOutputEndpoint@@@ATL@@W7EAAKXZ
 *     ?AddRef@?$CComObject@VCCrossProcessClientOutputEndpoint@@@ATL@@WBJI@EAAKXZ
 *     ?AddRef@?$CComObject@VCCrossProcessClientOutputEndpoint@@@ATL@@WBKA@EAAKXZ
 *     ?AddRef@?$CComObject@VCCrossProcessClientOutputEndpoint@@@ATL@@WBKI@EAAKXZ
 *     ?AddRef@?$CComObject@VCCrossProcessClientOutputEndpoint@@@ATL@@WBMI@EAAKXZ
 *     ?AddRef@?$CComObject@VCCrossProcessClientOutputEndpoint@@@ATL@@WBOA@EAAKXZ
 *     ?AddRef@?$CComObject@VCCrossProcessClientOutputEndpoint@@@ATL@@WBPA@EAAKXZ
 * Callees:
 *     ?SafeIncrementReferenceMultiThread@ATL@@YAKPEAJ@Z
 */

__int64 __fastcall ATL::CComObject<CCrossProcessClientOutputEndpoint>::AddRef(__int64 a1)
{
  return ATL::SafeIncrementReferenceMultiThread((int *)(a1 + 504));
}
