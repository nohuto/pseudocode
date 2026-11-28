/*
 * XREFs of ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x180115144
 * Callers:
 *     ?DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180112490 (-DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAA@XZ @ 0x18005B008 (--1-$unique_ptr@VCSelectedInputMethodsData@@U-$default_delete@VCSelectedInputMethodsData@@@std@@.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?GetInputMethodUnavailableDescription@CKeyboardLogicSingleton@@AEAAJPEAPEAG@Z @ 0x180115330 (-GetInputMethodUnavailableDescription@CKeyboardLogicSingleton@@AEAAJPEAPEAG@Z.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1802835B8 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDA.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x1802837FC (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CKeyboardLogicSingleton::EnumerateInstalledKeyboards(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx
  int v4; // eax
  unsigned int v5; // edi
  unsigned int v6; // edx
  CKeyboardLogicSingleton *v8; // rcx
  int InputMethodUnavailableDescription; // eax
  unsigned int v10; // edi
  unsigned int v11; // edx
  unsigned __int64 v12; // rdi
  int i; // esi
  unsigned int v14; // edx
  CSelectedInputMethodsData *v15; // [rsp+30h] [rbp-808h] BYREF
  unsigned __int16 *v16; // [rsp+38h] [rbp-800h] BYREF
  __int64 v17; // [rsp+40h] [rbp-7F8h]
  __int64 v18; // [rsp+48h] [rbp-7F0h]
  _QWORD v19[4]; // [rsp+50h] [rbp-7E8h] BYREF
  _BYTE v20[376]; // [rsp+70h] [rbp-7C8h] BYREF
  _BYTE v21[1576]; // [rsp+1E8h] [rbp-650h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+838h] [rbp+0h]

  v3 = operator new(0x428uLL);
  *(_BYTE *)v3 = 0;
  v3[130] = 0LL;
  v3[131] = 0LL;
  v3[132] = 0LL;
  *((_WORD *)v3 + 262) = 0;
  v15 = (CSelectedInputMethodsData *)v3;
  v4 = CSelectedInputMethodsData::Initialize((CSelectedInputMethodsData *)v3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    InputMethodUnavailableDescription = CKeyboardLogicSingleton::GetInputMethodUnavailableDescription(v8, &v16);
    v10 = InputMethodUnavailableDescription;
    if ( InputMethodUnavailableDescription >= 0 )
    {
      v12 = 0x80BFA02FE80BFA03uLL * ((__int64)(v3[131] - v3[130]) >> 2);
      for ( i = 0; i < (int)v12; ++i )
      {
        memset_0(v20, 0, 0x794uLL);
        if ( (int)CSelectedInputMethodsData::GetInputMethod(v3, (unsigned int)i, 1LL, v16, v21) >= 0 )
        {
          v19[0] = 1LL;
          v19[3] = 0LL;
          v19[2] = v20;
          v19[1] = a2;
          (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 8LL))(a2, v19);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(&v15, v14);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)InputMethodUnavailableDescription);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(&v15, v11);
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
      (const char *)(unsigned int)v4);
    std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(&v15, v6);
    return v5;
  }
}
