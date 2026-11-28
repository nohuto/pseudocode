/*
 * XREFs of ?GetDescription@CCommonParentUndoUnit@@UEAAJPEAPEAG@Z @ 0x1801B3BE0
 * Callers:
 *     ?GetDescription@CCommonParentUndoUnit@@WBA@EAAJPEAPEAG@Z @ 0x180171430 (-GetDescription@CCommonParentUndoUnit@@WBA@EAAJPEAPEAG@Z.c)
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x18025674C (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CCommonParentUndoUnit::GetDescription(const unsigned __int16 **this, unsigned __int16 **a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
    return SHSysAllocString(this[5], a2);
  return result;
}
