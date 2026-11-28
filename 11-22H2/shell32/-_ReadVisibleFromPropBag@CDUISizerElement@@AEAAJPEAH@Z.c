/*
 * XREFs of ?_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x180014D1C
 * Callers:
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x180005570 (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?Notify@CDUISizerElement@@UEAAJPEBG@Z @ 0x180014850 (-Notify@CDUISizerElement@@UEAAJPEBG@Z.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x1800149A0 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180014B30 (-OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAV.c)
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x180014BF8 (-_Render@CDUISizerElement@@AEAAJXZ.c)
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
