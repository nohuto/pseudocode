/*
 * XREFs of ?_ReadMaxxedOutFromPropBag@CDUISizerElement@@AEAAJPEAH@Z
 * Callers:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDUISizerElement::_ReadMaxxedOutFromPropBag(CDUISizerElement *this, int *a2)
{
  HRESULT result; // eax

  *a2 = 0;
  result = -2147467259;
  if ( *((_QWORD *)this + 30) )
  {
    return PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 30), (LPCWSTR)this + 1208, a2);
  }
  return result;
}
