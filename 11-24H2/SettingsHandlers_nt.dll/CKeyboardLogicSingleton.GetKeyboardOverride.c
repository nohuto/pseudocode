/*
 * XREFs of ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z
 * Callers:
 *     ?DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ
 * Callees:
 *     ??1?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDATATYPE@@@Z
 *     ?GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z
 *     ?GetInputMethodUnavailableDescription@CKeyboardLogicSingleton@@AEAAJPEAPEAG@Z
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CKeyboardLogicSingleton::GetKeyboardOverride(CKeyboardLogicSingleton *this, int *a2)
{
  CSelectedInputMethodsData *v3; // rax
  CSelectedInputMethodsData *v4; // rbx
  int InputMethodOverride; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  CKeyboardLogicSingleton *v9; // rcx
  unsigned __int16 **v10; // r8
  int InputMethodUnavailableDescription; // eax
  int i; // edi
  int InputMethod; // eax
  int v14; // r14d
  CSelectedInputMethodsData *v16; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h]
  __int64 v19; // [rsp+48h] [rbp-B8h]
  WCHAR v20[256]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String2[264]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR String1[264]; // [rsp+460h] [rbp+360h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6A8h] [rbp+5A8h]

  v3 = (CSelectedInputMethodsData *)operator new(1064LL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  v16 = v3;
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
  v16 = v4;
  if ( v4 )
  {
    InputMethodOverride = CSelectedInputMethodsData::Initialize(v4);
    v6 = InputMethodOverride;
    if ( InputMethodOverride < 0 )
    {
      v7 = 301LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)InputMethodOverride);
LABEL_19:
      std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(&v16);
      return v6;
    }
    memset_0(String1, 0, 0x208uLL);
    InputMethodOverride = CSelectedInputMethodsData::GetInputMethodOverride(260, String1);
    v6 = InputMethodOverride;
    if ( InputMethodOverride < 0 )
    {
      v7 = 304LL;
      goto LABEL_9;
    }
    v8 = 0x80BFA02FE80BFA03uLL * ((__int64)(*((_QWORD *)v4 + 131) - *((_QWORD *)v4 + 130)) >> 2);
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    InputMethodUnavailableDescription = CKeyboardLogicSingleton::GetInputMethodUnavailableDescription(
                                          v9,
                                          (char **)&v17,
                                          v10);
    v6 = InputMethodUnavailableDescription;
    if ( InputMethodUnavailableDescription < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        309LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)InputMethodUnavailableDescription);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      goto LABEL_19;
    }
    for ( i = 0; i < (int)v8; ++i )
    {
      memset_0(v20, 0, 0x408uLL);
      InputMethod = CSelectedInputMethodsData::GetInputMethod((__int64)v4, i, 1, (size_t *)v17, v20);
      v14 = InputMethod;
      if ( InputMethod < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          314LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
          (const char *)(unsigned int)InputMethod);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        v6 = v14;
        goto LABEL_19;
      }
      if ( CompareStringOrdinal(String1, -1, String2, -1, 1) == 2 )
      {
        *a2 = i;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        v6 = 0;
        goto LABEL_19;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(&v16);
    return 2147942402LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      300LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
      (const char *)0x8007000ELL);
    std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(&v16);
    return 2147942414LL;
  }
}
