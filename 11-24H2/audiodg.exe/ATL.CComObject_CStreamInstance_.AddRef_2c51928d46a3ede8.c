/*
 * XREFs of ?AddRef@?$CComObject@VCStreamInstance@@@ATL@@UEAAKXZ
 * Callers:
 *     ?AddRef@?$CComObject@VCAudioProcessor@@@ATL@@WBA@EAAKXZ
 *     ?AddRef@?$CComObject@VCStreamInstance@@@ATL@@W7EAAKXZ
 * Callees:
 *     ?SafeIncrementReferenceMultiThread@ATL@@YAKPECJ@Z
 */

__int64 __fastcall ATL::CComObject<CStreamInstance>::AddRef(__int64 a1)
{
  return ATL::SafeIncrementReferenceMultiThread((volatile int *)(a1 + 24));
}
