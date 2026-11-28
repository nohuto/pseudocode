/*
 * XREFs of ?GetFormatFlags@CPropertyControlBase@@UEAAJPEAW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x1800EAA20
 * Callers:
 *     ?GetFormatFlags@CPropertyControlBase@@W7EAAJPEAW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x180169460 (-GetFormatFlags@CPropertyControlBase@@W7EAAJPEAW4PROPDESC_FORMAT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::GetFormatFlags(
        enum PROPDESC_FORMAT_FLAGS *this,
        enum PROPDESC_FORMAT_FLAGS *a2)
{
  *a2 = this[19];
  return 0LL;
}
