/*
 * XREFs of ?Release@?$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@UEAAKXZ
 */

__int64 __fastcall ATL::CComObject<CTaskbandPin>::Release(__int64 a1)
{
  return ATL::CComObject<CStartMenuPin>::Release(a1 - 8);
}
