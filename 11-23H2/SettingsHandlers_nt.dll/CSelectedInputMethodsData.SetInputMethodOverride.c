/*
 * XREFs of ?SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z
 * Callers:
 *     ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z
 * Callees:
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDATATYPE@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CSelectedInputMethodsData::SetInputMethodOverride(CSelectedInputMethodsData *this, int a2)
{
  int InputMethod; // ebx
  __int64 v5; // rdx
  int v7; // eax
  const char *v8; // r9
  WCHAR v9[256]; // [rsp+30h] [rbp-428h] BYREF
  _BYTE v10[528]; // [rsp+230h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+458h] [rbp+0h]

  memset_0(v9, 0, 0x408uLL);
  InputMethod = CSelectedInputMethodsData::GetInputMethod((__int64)this, a2, 0, (size_t *)&pszDefault, v9);
  if ( InputMethod < 0 )
  {
    v5 = 167LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)InputMethod);
    return (unsigned int)InputMethod;
  }
  v7 = SetInputMethodOverride((__int64)v10);
  InputMethod = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      266LL,
      (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)v7);
    v5 = 168LL;
    goto LABEL_3;
  }
  if ( (unsigned int)SetDefaultLayoutOrTip((__int64)v10, 2LL) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xAC,
             (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
             v8);
  }
  else
  {
    return 0LL;
  }
}
