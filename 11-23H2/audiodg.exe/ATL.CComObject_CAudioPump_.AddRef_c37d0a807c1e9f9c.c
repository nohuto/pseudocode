/*
 * XREFs of ?AddRef@?$CComObject@VCAudioPump@@@ATL@@UEAAKXZ
 * Callers:
 *     ?AddRef@?$CComObject@VCAudioPump@@@ATL@@W7EAAKXZ
 * Callees:
 *     ?SafeIncrementReferenceMultiThread@ATL@@YAKPEAJ@Z
 */

__int64 __fastcall ATL::CComObject<CAudioPump>::AddRef(__int64 a1)
{
  return ATL::SafeIncrementReferenceMultiThread((int *)(a1 + 16));
}
