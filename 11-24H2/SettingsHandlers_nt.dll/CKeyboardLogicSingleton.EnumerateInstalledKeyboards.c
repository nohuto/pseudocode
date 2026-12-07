/*
 * XREFs of ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z
 * Callers:
 *     ?DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ
 * Callees:
 *     ??1?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDATATYPE@@@Z
 *     ?GetInputMethodUnavailableDescription@CKeyboardLogicSingleton@@AEAAJPEAPEAG@Z
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CKeyboardLogicSingleton::EnumerateInstalledKeyboards(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx
  int v4; // eax
  unsigned int v5; // edi
  CKeyboardLogicSingleton *v7; // rcx
  unsigned __int16 **v8; // r8
  int InputMethodUnavailableDescription; // eax
  unsigned int v10; // edi
  unsigned __int64 v11; // rdi
  int i; // esi
  CSelectedInputMethodsData *v13; // [rsp+30h] [rbp-808h] BYREF
  unsigned __int16 *v14; // [rsp+38h] [rbp-800h] BYREF
  __int64 v15; // [rsp+40h] [rbp-7F8h]
  __int64 v16; // [rsp+48h] [rbp-7F0h]
  _QWORD v17[4]; // [rsp+50h] [rbp-7E8h] BYREF
  _BYTE v18[376]; // [rsp+70h] [rbp-7C8h] BYREF
  WCHAR v19[788]; // [rsp+1E8h] [rbp-650h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+838h] [rbp+0h]

  v3 = operator new(1064LL);
  *(_BYTE *)v3 = 0;
  v3[130] = 0LL;
  v3[131] = 0LL;
  v3[132] = 0LL;
  *((_WORD *)v3 + 262) = 0;
  v13 = (CSelectedInputMethodsData *)v3;
  v4 = CSelectedInputMethodsData::Initialize((CSelectedInputMethodsData *)v3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    InputMethodUnavailableDescription = CKeyboardLogicSingleton::GetInputMethodUnavailableDescription(
                                          v7,
                                          (char **)&v14,
                                          v8);
    v10 = InputMethodUnavailableDescription;
    if ( InputMethodUnavailableDescription >= 0 )
    {
      v11 = 0x80BFA02FE80BFA03uLL * ((__int64)(v3[131] - v3[130]) >> 2);
      for ( i = 0; i < (int)v11; ++i )
      {
        memset_0(v18, 0, 0x794uLL);
        if ( (int)CSelectedInputMethodsData::GetInputMethod((__int64)v3, i, 1, (size_t *)v14, v19) >= 0 )
        {
          v17[0] = 1LL;
          v17[3] = 0LL;
          v17[2] = v18;
          v17[1] = a2;
          (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 8LL))(a2, v17);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(&v13);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        109LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)InputMethodUnavailableDescription);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(&v13);
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      106LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
      (const char *)(unsigned int)v4);
    std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(&v13);
    return v5;
  }
}
