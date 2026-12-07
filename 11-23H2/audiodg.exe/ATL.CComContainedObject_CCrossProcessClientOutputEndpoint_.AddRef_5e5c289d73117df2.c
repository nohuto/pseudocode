/*
 * XREFs of ?AddRef@?$CComContainedObject@VCCrossProcessClientOutputEndpoint@@@ATL@@UEAAKXZ
 * Callers:
 *     ?AddRef@?$CComContainedObject@VCCrossProcessClientOutputEndpoint@@@ATL@@W7EAAKXZ
 *     ?AddRef@?$CComContainedObject@VCCrossProcessClientOutputEndpoint@@@ATL@@WBJI@EAAKXZ
 *     ?AddRef@?$CComContainedObject@VCCrossProcessClientOutputEndpoint@@@ATL@@WBKA@EAAKXZ
 *     ?AddRef@?$CComContainedObject@VCCrossProcessClientOutputEndpoint@@@ATL@@WBKI@EAAKXZ
 *     ?AddRef@?$CComContainedObject@VCCrossProcessClientOutputEndpoint@@@ATL@@WBMI@EAAKXZ
 *     ?AddRef@?$CComContainedObject@VCCrossProcessClientOutputEndpoint@@@ATL@@WBOA@EAAKXZ
 *     ?AddRef@?$CComContainedObject@VCCrossProcessClientOutputEndpoint@@@ATL@@WBPA@EAAKXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ATL::CComContainedObject<CCrossProcessClientOutputEndpoint>::AddRef(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 504) + 8LL))(*(_QWORD *)(a1 + 504));
}
