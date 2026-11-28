/*
 * XREFs of ?Release@?$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ @ 0x180173810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CTaskbandPin>::Release(__int64 a1)
{
  return ATL::CComObject<CStartMenuPin>::Release(a1 - 8);
}
