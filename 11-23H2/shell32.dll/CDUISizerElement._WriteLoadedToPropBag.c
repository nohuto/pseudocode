/*
 * XREFs of ?_WriteLoadedToPropBag@CDUISizerElement@@AEAAJH@Z
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ
 *     ?OnNavigateAway@CDUISizerElement@@UEAAJXZ
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDUISizerElement::_WriteLoadedToPropBag(CDUISizerElement *this, BOOL a2)
{
  HRESULT result; // eax

  result = -2147467259;
  if ( *((_QWORD *)this + 30) )
  {
    return PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 30), (LPCWSTR)this + 948, a2);
  }
  return result;
}
