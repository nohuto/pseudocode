/*
 * XREFs of ?_WriteMaxxedOutToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x180020DF4
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x180020CB4 (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18068FB60 (-OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDUISizerElement::_WriteMaxxedOutToPropBag(CDUISizerElement *this, BOOL a2)
{
  HRESULT result; // eax

  result = -2147467259;
  if ( *((_QWORD *)this + 30) )
    return PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 30), (LPCWSTR)this + 1208, a2);
  return result;
}
