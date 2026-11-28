/*
 * XREFs of ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAKXZ @ 0x180173E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CTaskbandPin>::Release(__int64 a1)
{
  return ATL::CComObject<CStartMenuPin>::Release(a1 - 104);
}
