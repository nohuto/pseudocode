/*
 * XREFs of ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1800BDD0C
 * Callers:
 *     ?SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z @ 0x1800B9770 (-SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInputMethodUnavailableDescription@CKeyboardLogicSingleton@@AEAAJPEAPEAG@Z @ 0x1800BD8DC (-GetInputMethodUnavailableDescription@CKeyboardLogicSingleton@@AEAAJPEAPEAG@Z.c)
 *     ??1CSelectedInputMethodsData@@QEAA@XZ @ 0x1801FFC54 (--1CSelectedInputMethodsData@@QEAA@XZ.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FFFE8 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDA.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x180200428 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 *     ?SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z @ 0x1802008CC (-SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CKeyboardLogicSingleton::SetKeyboardOverride(CKeyboardLogicSingleton *this, const WCHAR *a2)
{
  CSelectedInputMethodsData *v3; // rax
  CSelectedInputMethodsData *v4; // rbx
  int v5; // eax
  CKeyboardLogicSingleton *v6; // rcx
  unsigned __int16 **v7; // r8
  unsigned int v8; // edi
  unsigned __int64 v9; // rsi
  int InputMethodUnavailableDescription; // eax
  unsigned int v11; // r14d
  void *v12; // rdi
  int InputMethod; // eax
  int v14; // r15d
  unsigned int v16; // esi
  LPVOID pv[3]; // [rsp+40h] [rbp-C8h] BYREF
  int v18[128]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR String2[264]; // [rsp+258h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A0h] [rbp+398h]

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
    v5 = CSelectedInputMethodsData::Initialize(v4);
    v8 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x110,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)v5);
LABEL_23:
      CSelectedInputMethodsData::~CSelectedInputMethodsData(v4);
      operator delete(v4);
      return v8;
    }
    v9 = 0x80BFA02FE80BFA03uLL * ((__int64)(*((_QWORD *)v4 + 131) - *((_QWORD *)v4 + 130)) >> 2);
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    InputMethodUnavailableDescription = CKeyboardLogicSingleton::GetInputMethodUnavailableDescription(
                                          v6,
                                          (unsigned __int16 **)pv,
                                          v7);
    v8 = InputMethodUnavailableDescription;
    if ( InputMethodUnavailableDescription < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x115,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)InputMethodUnavailableDescription);
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      goto LABEL_23;
    }
    v11 = 0;
    v12 = pv[0];
    if ( (int)v9 > 0 )
    {
      while ( 1 )
      {
        memset_0(v18, 0, 0x408uLL);
        InputMethod = CSelectedInputMethodsData::GetInputMethod(v4, v11, 1LL, v12, v18);
        v14 = InputMethod;
        if ( InputMethod < 0 )
          break;
        if ( CompareStringOrdinal(a2, -1, String2, -1, 1) == 2 )
        {
          v16 = CSelectedInputMethodsData::SetInputMethodOverride(v4, v11);
          if ( v12 )
            CoTaskMemFree(v12);
          v8 = v16;
          goto LABEL_23;
        }
        if ( (int)++v11 >= (int)v9 )
          goto LABEL_14;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)InputMethod);
      if ( v12 )
        CoTaskMemFree(v12);
      v8 = v14;
      goto LABEL_23;
    }
LABEL_14:
    if ( v12 )
      CoTaskMemFree(v12);
    CSelectedInputMethodsData::~CSelectedInputMethodsData(v4);
    operator delete(v4);
    return 2147942402LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
