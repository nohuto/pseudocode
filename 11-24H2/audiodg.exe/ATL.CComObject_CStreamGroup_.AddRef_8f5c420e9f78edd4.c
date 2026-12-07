/*
 * XREFs of ?AddRef@?$CComObject@VCStreamGroup@@@ATL@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$CComObject@VCStreamGroup@@@ATL@@UEAAKXZ
 */

__int64 __fastcall ATL::CComObject<CStreamGroup>::AddRef(__int64 a1)
{
  return ATL::CComObject<CStreamGroup>::AddRef(a1 - 16);
}
