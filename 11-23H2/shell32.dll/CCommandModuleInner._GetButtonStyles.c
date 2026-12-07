/*
 * XREFs of ?_GetButtonStyles@CCommandModuleInner@@AEAAJXZ
 * Callers:
 *     ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z
 * Callees:
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCommandModuleInner::_GetButtonStyles(CCommandModuleInner *this)
{
  __int64 Parent; // rax
  __int64 Value; // rsi
  const unsigned __int16 *String; // rax
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rsi
  const unsigned __int16 *v8; // rdx
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  Parent = DirectUI::Element::GetParent((__int64)this);
  Value = DirectUI::Element::GetValue(Parent, (__int64)&off_1806E44E0, 1LL, 0LL);
  v11 = 0LL;
  CValuePtr::Release((CValuePtr *)&v11);
  v11 = Value;
  if ( DirectUI::Value::GetUnset() == Value )
  {
    String = L"SplitButtonStyle";
  }
  else
  {
    String = (const unsigned __int16 *)DirectUI::Value::GetString(Value);
  }
  v5 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 312,
         String,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v5 >= 0 )
  {
    v6 = DirectUI::Element::GetParent((__int64)this);
    v7 = DirectUI::Element::GetValue(v6, (__int64)&off_1806E4510, 1LL, 0LL);
    v10 = 0LL;
    CValuePtr::Release((CValuePtr *)&v10);
    v10 = v7;
    if ( DirectUI::Value::GetUnset() == v7 )
    {
      v8 = L"TaskButtonStyle";
    }
    else
    {
      v8 = (const unsigned __int16 *)DirectUI::Value::GetString(v7);
    }
    v5 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 336,
           v8,
           0xFFFFFFFFFFFFFFFFuLL);
    CValuePtr::Release((CValuePtr *)&v10);
  }
  CValuePtr::Release((CValuePtr *)&v11);
  return (unsigned int)v5;
}
