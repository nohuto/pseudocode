/*
 * XREFs of ?Release@?$CComObject@VCAudioProcessor@@@ATL@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CComObject@VCAudioProcessor@@@ATL@@UEAAKXZ
 */

__int64 __fastcall ATL::CComObject<CAudioProcessor>::Release(__int64 a1)
{
  return ATL::CComObject<CAudioProcessor>::Release((volatile int *)(a1 - 16));
}
