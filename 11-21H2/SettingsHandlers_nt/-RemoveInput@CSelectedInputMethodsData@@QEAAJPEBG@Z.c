/*
 * XREFs of ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x180200754
 * Callers:
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800F5794 (-RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     IsWGIGetInputMethodDescriptionPresent @ 0x18001306C (IsWGIGetInputMethodDescriptionPresent.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005533C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z @ 0x180201194 (-CheckAndResetOverrideInputMethod@@YAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectedInputMethodsData::RemoveInput(const WCHAR *this, const WCHAR *a2)
{
  char *v5; // r15
  __int64 v6; // rsi
  __int64 v7; // r14
  int v8; // ebx
  PCWSTR StringRawBuffer; // rax
  __int64 v10; // rdx
  PCWSTR v11; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v13[4]; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v14[4]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( !*(_BYTE *)this )
    return 2147500033LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v5 = (char *)(this + 1);
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v13, this + 1);
  v6 = v13[0];
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v14, a2);
  v7 = v14[0];
  v8 = -2147024769;
  if ( !IsWGIGetInputMethodDescriptionPresent() || (v8 = WGITransformInputMethodsForLanguage(v7, v6, &string), v8 < 0) )
  {
    v10 = 110LL;
    goto LABEL_11;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( !(unsigned int)InstallLayoutOrTip(StringRawBuffer, 1LL) )
  {
    v8 = -2147467259;
    v10 = 112LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)v8);
    if ( string )
      WindowsDeleteString(string);
    return (unsigned int)v8;
  }
  v11 = WindowsGetStringRawBuffer(string, 0LL);
  RemoveUserLanguageInputMethods(v5, 59LL, v11);
  CheckAndResetOverrideInputMethod(a2);
  if ( string )
    WindowsDeleteString(string);
  return 0LL;
}
