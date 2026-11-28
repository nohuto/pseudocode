/*
 * XREFs of ?_GetButtonStyles@CCommandModuleInner@@AEAAJXZ @ 0x1804528E4
 * Callers:
 *     ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180452A44 (-_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18006C694 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801C3180 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCommandModuleInner::_GetButtonStyles(CCommandModuleInner *this)
{
  DirectUI::Element *Parent; // rax
  DirectUI::Value *Value; // rsi
  const unsigned __int16 *String; // rax
  int v5; // ebx
  DirectUI::Element *v6; // rax
  DirectUI::Value *v7; // rsi
  const unsigned __int16 *v8; // rdx
  DirectUI::Value *v10; // [rsp+48h] [rbp+10h] BYREF
  DirectUI::Value *v11; // [rsp+50h] [rbp+18h] BYREF

  Parent = DirectUI::Element::GetParent(this);
  Value = DirectUI::Element::GetValue(Parent, (const struct DirectUI::PropertyInfo *)&off_1806E43C0, 1, 0LL);
  v11 = 0LL;
  CValuePtr::Release(&v11);
  v11 = Value;
  if ( (DirectUI::Value *)DirectUI::Value::GetUnset() == Value )
    String = L"SplitButtonStyle";
  else
    String = DirectUI::Value::GetString(Value);
  v5 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 312,
         String,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v5 >= 0 )
  {
    v6 = DirectUI::Element::GetParent(this);
    v7 = DirectUI::Element::GetValue(v6, (const struct DirectUI::PropertyInfo *)&off_1806E43F0, 1, 0LL);
    v10 = 0LL;
    CValuePtr::Release(&v10);
    v10 = v7;
    if ( (DirectUI::Value *)DirectUI::Value::GetUnset() == v7 )
      v8 = L"TaskButtonStyle";
    else
      v8 = DirectUI::Value::GetString(v7);
    v5 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 336,
           v8,
           0xFFFFFFFFFFFFFFFFuLL);
    CValuePtr::Release(&v10);
  }
  CValuePtr::Release(&v11);
  return (unsigned int)v5;
}
