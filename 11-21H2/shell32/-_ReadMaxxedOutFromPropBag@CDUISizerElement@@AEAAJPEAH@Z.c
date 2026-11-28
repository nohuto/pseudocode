/*
 * XREFs of ?_ReadMaxxedOutFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x18002C11C
 * Callers:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x18002BF50 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x18005B0D0 (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDUISizerElement::_ReadMaxxedOutFromPropBag(CDUISizerElement *this, int *a2)
{
  HRESULT result; // eax

  *a2 = 0;
  result = -2147467259;
  if ( *((_QWORD *)this + 30) )
    return PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 30), (LPCWSTR)this + 1208, a2);
  return result;
}
