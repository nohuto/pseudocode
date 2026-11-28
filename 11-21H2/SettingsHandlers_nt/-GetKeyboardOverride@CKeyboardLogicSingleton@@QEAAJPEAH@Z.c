/*
 * XREFs of ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z @ 0x1800BD920
 * Callers:
 *     ?DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800B8920 (-DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInputMethodUnavailableDescription@CKeyboardLogicSingleton@@AEAAJPEAPEAG@Z @ 0x1800BD8DC (-GetInputMethodUnavailableDescription@CKeyboardLogicSingleton@@AEAAJPEAPEAG@Z.c)
 *     ??1CSelectedInputMethodsData@@QEAA@XZ @ 0x1801FFC54 (--1CSelectedInputMethodsData@@QEAA@XZ.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FFFE8 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDA.c)
 *     ?GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z @ 0x180200314 (-GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x180200428 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CKeyboardLogicSingleton::GetKeyboardOverride(CKeyboardLogicSingleton *this, unsigned int *a2)
{
  CSelectedInputMethodsData *v3; // rax
  CSelectedInputMethodsData *v4; // rbx
  int InputMethodOverride; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  CKeyboardLogicSingleton *v8; // rcx
  unsigned __int16 **v9; // r8
  unsigned __int64 v10; // r14
  int InputMethodUnavailableDescription; // eax
  unsigned int v12; // esi
  void *v13; // rdi
  int InputMethod; // eax
  int v15; // r15d
  LPVOID pv[3]; // [rsp+40h] [rbp-C8h] BYREF
  int v18[128]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR String2[264]; // [rsp+258h] [rbp+150h] BYREF
  WCHAR String1[264]; // [rsp+468h] [rbp+360h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6B0h] [rbp+5A8h]

  v3 = (CSelectedInputMethodsData *)operator new(0x428uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    *(_BYTE *)v3 = 0;
    *((_QWORD *)v3 + 130) = 0LL;
    *((_QWORD *)v3 + 131) = 0LL;
    *((_QWORD *)v3 + 132) = 0LL;
    *((_WORD *)v3 + 262) = 0;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    InputMethodOverride = CSelectedInputMethodsData::Initialize(v4);
    v6 = InputMethodOverride;
    if ( InputMethodOverride < 0 )
    {
      v7 = 302LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)InputMethodOverride);
LABEL_26:
      CSelectedInputMethodsData::~CSelectedInputMethodsData(v4);
      operator delete(v4);
      return v6;
    }
    memset_0(String1, 0, 0x208uLL);
    InputMethodOverride = CSelectedInputMethodsData::GetInputMethodOverride(260, (unsigned __int16 *)String1);
    v6 = InputMethodOverride;
    if ( InputMethodOverride < 0 )
    {
      v7 = 305LL;
      goto LABEL_9;
    }
    v10 = 0x80BFA02FE80BFA03uLL * ((__int64)(*((_QWORD *)v4 + 131) - *((_QWORD *)v4 + 130)) >> 2);
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    InputMethodUnavailableDescription = CKeyboardLogicSingleton::GetInputMethodUnavailableDescription(
                                          v8,
                                          (unsigned __int16 **)pv,
                                          v9);
    v6 = InputMethodUnavailableDescription;
    if ( InputMethodUnavailableDescription < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x136,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)InputMethodUnavailableDescription);
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      goto LABEL_26;
    }
    v12 = 0;
    v13 = pv[0];
    if ( (int)v10 > 0 )
    {
      while ( 1 )
      {
        memset_0(v18, 0, 0x408uLL);
        InputMethod = CSelectedInputMethodsData::GetInputMethod(v4, v12, 1LL, v13, v18);
        v15 = InputMethod;
        if ( InputMethod < 0 )
          break;
        if ( CompareStringOrdinal(String1, -1, String2, -1, 1) == 2 )
        {
          *a2 = v12;
          if ( v13 )
            CoTaskMemFree(v13);
          v6 = 0;
          goto LABEL_26;
        }
        if ( (int)++v12 >= (int)v10 )
          goto LABEL_17;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)InputMethod);
      if ( v13 )
        CoTaskMemFree(v13);
      v6 = v15;
      goto LABEL_26;
    }
LABEL_17:
    if ( v13 )
      CoTaskMemFree(v13);
    CSelectedInputMethodsData::~CSelectedInputMethodsData(v4);
    operator delete(v4);
    return 2147942402LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
