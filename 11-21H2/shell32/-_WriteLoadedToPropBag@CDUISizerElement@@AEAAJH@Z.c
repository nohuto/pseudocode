/*
 * XREFs of ?_WriteLoadedToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x18005B7E4
 * Callers:
 *     ?OnNavigateAway@CDUISizerElement@@UEAAJXZ @ 0x180039860 (-OnNavigateAway@CDUISizerElement@@UEAAJXZ.c)
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x18005B698 (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDUISizerElement::_WriteLoadedToPropBag(CDUISizerElement *this, BOOL a2)
{
  HRESULT result; // eax

  result = -2147467259;
  if ( *((_QWORD *)this + 30) )
    return PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 30), (LPCWSTR)this + 948, a2);
  return result;
}
