/*
 * XREFs of ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@WBI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@UEAAKXZ
 */

__int64 __fastcall ATL::CComObject<CClientExtractIcon>::AddRef(__int64 a1)
{
  return ATL::CComObject<CTaskbandPin>::AddRef(a1 - 24);
}
