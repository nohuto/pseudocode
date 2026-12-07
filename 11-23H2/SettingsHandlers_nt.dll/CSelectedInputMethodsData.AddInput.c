/*
 * XREFs of ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z
 * Callers:
 *     ?AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     TransformInputMethodsForLanguage
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectedInputMethodsData::AddInput(CSelectedInputMethodsData *this, const unsigned __int16 *a2)
{
  __int64 v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  PCWSTR StringRawBuffer; // rax
  HSTRING string; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12[4]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v13[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !*(_BYTE *)this )
  {
    return 2147500033LL;
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v12,
    (const unsigned __int16 *)this + 1);
  v5 = v12[0];
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v13, a2);
  v6 = TransformInputMethodsForLanguage(v13[0], v5, (__int64)&string);
  v7 = v6;
  if ( v6 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( (unsigned int)InstallLayoutOrTip((__int64)StringRawBuffer, 0LL) )
    {
      v7 = 0;
      goto LABEL_9;
    }
    v7 = -2147467259;
    v8 = 2147500037LL;
    v9 = 103LL;
  }
  else
  {
    v8 = (unsigned int)v6;
    v9 = 95LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
    (const char *)v8);
LABEL_9:
  Windows::Internal::String::~String(&string);
  return v7;
}
