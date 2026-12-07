/*
 * XREFs of HalpIommuGetNextTranslatedDevice
 * Callers:
 *     IvtHandleInterrupt
 * Callees:
 *     HalpDmaGetNextTranslatedDevice
 */

__int64 __fastcall HalpIommuGetNextTranslatedDevice(__int64 ***a1, _QWORD *a2, _QWORD *a3, char a4)
{
  return HalpDmaGetNextTranslatedDevice(a1, a2, a3, a4);
}
