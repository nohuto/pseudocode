/*
 * XREFs of ?Notify@CProperTreeModuleInner@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z
 *     ?_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z
 *     ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CProperTreeModuleInner::Notify(CProperTreeModuleInner *this, const unsigned __int16 *a2)
{
  CDUISizerElement *v5; // rcx
  int v6; // eax
  CProperTreeModuleInner *v7; // rcx
  int v8; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 3) )
  {
    if ( StrCmpICW(a2, L"ProperTreeExpandoSizer_Size") )
    {
      if ( StrCmpICW(a2, L"ProperTreeExpandoSizer_MaxxedOut") )
      {
        return 0LL;
      }
      v7 = (CProperTreeModuleInner *)((char *)this - 224);
    }
    else
    {
      if ( CProperTreeModuleInner::_GetExpandoSize((CProperTreeModuleInner *)((char *)this - 224), &v8) < 0 )
      {
        return 0LL;
      }
      v5 = (CDUISizerElement *)*((_QWORD *)this + 9);
      if ( v5 )
      {
        v6 = CDUISizerElement::_ComputeBoundedSize(v5, 0x7FFFFFFF);
        if ( v8 == v6 )
        {
          PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 3), L"ProperTreeExpandoSizer_MaxxedOut", 1);
        }
      }
      v7 = (CProperTreeModuleInner *)((char *)this - 224);
    }
    CProperTreeModuleInner::_UpdateButton(v7);
  }
  return 0LL;
}
