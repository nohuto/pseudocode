/*
 * XREFs of ?get_Value@CMVPToken@@UEAAJPEAPEAG@Z @ 0x18011F360
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1802566DC (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CMVPToken::get_Value(const unsigned __int16 **this, unsigned __int16 **a2)
{
  SHSysAllocString(this[5], a2);
  return 0LL;
}
