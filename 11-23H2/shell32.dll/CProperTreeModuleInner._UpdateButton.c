/*
 * XREFs of ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ
 * Callers:
 *     ?Notify@CProperTreeModuleInner@@UEAAJPEBG@Z
 *     ?OnListenedPropertyChanged@CProperTreeModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callees:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z
 *     ?_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z
 *     __security_check_cookie
 */

void __fastcall CProperTreeModuleInner::_UpdateButton(CProperTreeModuleInner *this)
{
  HRESULT v2; // eax
  BOOL v3; // edx
  __int64 v4; // rcx
  int v5; // eax
  BOOL value; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+24h] [rbp-14h] BYREF

  v2 = PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 31), L"ProperTreeExpandoSizer_MaxxedOut", &value);
  v3 = value;
  if ( v2 < 0 )
  {
    v3 = 0;
  }
  value = v3;
  if ( !v3 && *((_QWORD *)this + 37) )
  {
    if ( CProperTreeModuleInner::_GetExpandoSize(this, &v7) < 0 )
    {
      v3 = value;
    }
    else
    {
      v5 = CDUISizerElement::_ComputeBoundedSize(*((CDUISizerElement **)this + 37), 0x7FFFFFFF);
      v3 = value;
      if ( v7 >= v5 )
      {
        v3 = 1;
      }
      value = v3;
    }
  }
  v4 = *((_QWORD *)this + 35);
  if ( v4 )
  {
    if ( *((_QWORD *)this + 36) )
    {
      DirectUI::Element::SetLayoutPos(v4, v3 ? 1 : -3);
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 36), value ? -3 : 1);
    }
  }
}
