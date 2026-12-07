/*
 * XREFs of ?Release@?$CComObject@VCStreamInstance@@@ATL@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CComObject@VCStreamInstance@@@ATL@@UEAAKXZ
 */

__int64 __fastcall ATL::CComObject<CStreamInstance>::Release(__int64 a1)
{
  return ATL::CComObject<CStreamInstance>::Release((volatile int *)(a1 - 16));
}
