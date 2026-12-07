/*
 * XREFs of ?_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z
 * Callers:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z
 *     ?_Render@CDUISizerElement@@AEAAJXZ
 *     ?Notify@CDUISizerElement@@UEAAJPEBG@Z
 *     ?OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDUISizerElement::_ReadVisibleFromPropBag(CDUISizerElement *this, int *a2)
{
  IPropertyBag *v2; // r9
  HRESULT result; // eax

  v2 = (IPropertyBag *)*((_QWORD *)this + 30);
  result = -2147467259;
  if ( v2 )
  {
    *a2 = 1;
    return PSPropertyBag_ReadBOOL(v2, (LPCWSTR)this + 688, a2);
  }
  return result;
}
