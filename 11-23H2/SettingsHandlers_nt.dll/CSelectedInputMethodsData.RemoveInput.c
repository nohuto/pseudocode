/*
 * XREFs of ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z
 * Callers:
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     TransformInputMethodsForLanguage
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectedInputMethodsData::RemoveInput(CSelectedInputMethodsData *this, const unsigned __int16 *a2)
{
  char *v5; // rsi
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  PCWSTR StringRawBuffer; // rax
  PCWSTR v12; // rax
  HSTRING string; // [rsp+20h] [rbp-58h] BYREF
  __int64 v14[4]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v15[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !*(_BYTE *)this )
  {
    return 2147500033LL;
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  v5 = (char *)this + 2;
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v14,
    (const unsigned __int16 *)this + 1);
  v6 = v14[0];
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v15, a2);
  v7 = TransformInputMethodsForLanguage(v15[0], v6, (__int64)&string);
  v8 = v7;
  if ( v7 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( (unsigned int)InstallLayoutOrTip((__int64)StringRawBuffer, 1LL) )
    {
      v12 = WindowsGetStringRawBuffer(string, 0LL);
      RemoveUserLanguageInputMethods((__int64)v5, 59LL, (__int64)v12);
      CheckAndResetOverrideInputMethod(a2);
      v8 = 0;
      goto LABEL_9;
    }
    v8 = -2147467259;
    v9 = 2147500037LL;
    v10 = 127LL;
  }
  else
  {
    v9 = (unsigned int)v7;
    v10 = 119LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
    (const char *)v9);
LABEL_9:
  Windows::Internal::String::~String(&string);
  return v8;
}
