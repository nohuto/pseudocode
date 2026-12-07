/*
 * XREFs of ?GetDescription@CCommonParentUndoUnit@@UEAAJPEAPEAG@Z
 * Callers:
 *     ?GetDescription@CCommonParentUndoUnit@@WBA@EAAJPEAPEAG@Z
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z
 */

__int64 __fastcall CCommonParentUndoUnit::GetDescription(const unsigned __int16 **this, unsigned __int16 **a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    return SHSysAllocString(this[5], a2);
  }
  return result;
}
