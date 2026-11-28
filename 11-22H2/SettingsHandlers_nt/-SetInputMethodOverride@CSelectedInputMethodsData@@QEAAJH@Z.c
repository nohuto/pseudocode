/*
 * XREFs of ?SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z @ 0x18022EC7C
 * Callers:
 *     ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1800C0E30 (-SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001EDA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x18022E780 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDA.c)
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
      (void *)v5,
      (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)InputMethod);
    return (unsigned int)InputMethod;
  }
  v7 = SetInputMethodOverride(v10);
  InputMethod = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10A,
      (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)v7);
    v5 = 168LL;
    goto LABEL_3;
  }
  if ( (unsigned int)SetDefaultLayoutOrTip(v10, 2LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xAC,
             (unsigned int)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
             v8);
  else
    return 0LL;
}
