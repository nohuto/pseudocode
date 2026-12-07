/*
 * XREFs of ?QueryInterface@?$CComObject@VCVpoContext@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$CComObject@VCVpoContext@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall ATL::CComObject<CVpoContext>::QueryInterface(__int64 a1, const struct _GUID *a2, char **a3)
{
  return ATL::CComObject<CVpoContext>::QueryInterface((char *)(a1 - 8), a2, a3);
}
