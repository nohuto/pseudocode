/*
 * XREFs of ?GetFormatFlags@CPropertyControlBase@@W7EAAJPEAW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x180169460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::GetFormatFlags(__int64 a1, enum PROPDESC_FORMAT_FLAGS *a2)
{
  return CPropertyControlBase::GetFormatFlags((enum PROPDESC_FORMAT_FLAGS *)(a1 - 8), a2);
}
