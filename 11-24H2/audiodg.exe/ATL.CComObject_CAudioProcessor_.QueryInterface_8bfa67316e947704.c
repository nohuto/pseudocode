/*
 * XREFs of ?QueryInterface@?$CComObject@VCAudioProcessor@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$CComObject@VCAudioProcessor@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall ATL::CComObject<CAudioProcessor>::QueryInterface(__int64 a1, const struct _GUID *a2, char **a3)
{
  return ATL::CComObject<CAudioProcessor>::QueryInterface((char *)(a1 - 16), a2, a3);
}
