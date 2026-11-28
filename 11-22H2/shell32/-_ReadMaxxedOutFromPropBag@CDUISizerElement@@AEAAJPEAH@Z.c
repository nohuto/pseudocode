/*
 * XREFs of ?_ReadMaxxedOutFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x180014AE8
 * Callers:
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x180005570 (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x1800149A0 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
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
