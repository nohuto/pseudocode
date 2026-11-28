/*
 * XREFs of ?_WriteVisibleToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x18005B85C
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x18005B698 (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDUISizerElement::_WriteVisibleToPropBag(CDUISizerElement *this, BOOL a2)
{
  HRESULT result; // eax

  result = -2147467259;
  if ( *((_QWORD *)this + 30) )
    return PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 30), (LPCWSTR)this + 688, a2);
  return result;
}
