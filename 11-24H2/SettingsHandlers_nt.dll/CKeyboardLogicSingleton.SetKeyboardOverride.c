/*
 * XREFs of ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z
 * Callers:
 *     ?SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z
 * Callees:
 *     ??1?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDATATYPE@@@Z
 *     ?GetInputMethodUnavailableDescription@CKeyboardLogicSingleton@@AEAAJPEAPEAG@Z
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CKeyboardLogicSingleton::SetKeyboardOverride(
        CKeyboardLogicSingleton *this,
        const unsigned __int16 *a2)
{
  CSelectedInputMethodsData *v3; // rax
  CSelectedInputMethodsData *v4; // rbx
  int v5; // eax
  unsigned int v6; // edi
  unsigned __int64 v7; // rsi
  CKeyboardLogicSingleton *v8; // rcx
  unsigned __int16 **v9; // r8
  int InputMethodUnavailableDescription; // eax
  int i; // edi
  int InputMethod; // eax
  int v13; // r14d
  CSelectedInputMethodsData *v15; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h]
  __int64 v18; // [rsp+48h] [rbp-B8h]
  WCHAR v19[256]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String2[264]; // [rsp+250h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+398h]

  v3 = (CSelectedInputMethodsData *)operator new(1064LL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  v15 = v3;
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
  v15 = v4;
  if ( v4 )
  {
    v5 = CSelectedInputMethodsData::Initialize(v4);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        271LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)v5);
LABEL_17:
      std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(&v15);
      return v6;
    }
    v7 = 0x80BFA02FE80BFA03uLL * ((__int64)(*((_QWORD *)v4 + 131) - *((_QWORD *)v4 + 130)) >> 2);
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    InputMethodUnavailableDescription = CKeyboardLogicSingleton::GetInputMethodUnavailableDescription(
                                          v8,
                                          (char **)&v16,
                                          v9);
    v6 = InputMethodUnavailableDescription;
    if ( InputMethodUnavailableDescription < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        276LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)InputMethodUnavailableDescription);
LABEL_9:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      goto LABEL_17;
    }
    for ( i = 0; i < (int)v7; ++i )
    {
      memset_0(v19, 0, 0x408uLL);
      InputMethod = CSelectedInputMethodsData::GetInputMethod((__int64)v4, i, 1, (size_t *)v16, v19);
      v13 = InputMethod;
      if ( InputMethod < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          281LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
          (const char *)(unsigned int)InputMethod);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
        v6 = v13;
        goto LABEL_17;
      }
      if ( CompareStringOrdinal(a2, -1, String2, -1, 1) == 2 )
      {
        v6 = CSelectedInputMethodsData::SetInputMethodOverride(v4, i);
        goto LABEL_9;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(&v15);
    return 2147942402LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      270LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
      (const char *)0x8007000ELL);
    std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(&v15);
    return 2147942414LL;
  }
}
