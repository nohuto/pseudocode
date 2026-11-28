/*
 * XREFs of ?SetFormatFlags@CBooleanCheckMarkControl@@UEAAJW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x1800E7670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBooleanCheckMarkControl::SetFormatFlags(
        CBooleanCheckMarkControl *this,
        enum PROPDESC_FORMAT_FLAGS a2)
{
  *((_DWORD *)this + 4) = a2;
  return 0LL;
}
