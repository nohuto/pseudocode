/*
 * XREFs of ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x180145148
 * Callers:
 *     ?GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x18013CB40 (-GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800980EC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1801459FC (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x180145C40 (-_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1802835B8 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputMethodsData::EnumerateInstalledInputMethods(CInputMethodsData *a1, __int64 a2)
{
  int v3; // esi
  unsigned __int64 v4; // rdi
  unsigned __int16 **v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  int i; // ebx
  CInputMethodsData *v10; // rcx
  unsigned __int16 v11[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h]
  __int64 v13; // [rsp+40h] [rbp-C0h]
  _DWORD v14[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h]
  _BYTE *v16; // [rsp+58h] [rbp-A8h]
  _BYTE v17[376]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v18[1576]; // [rsp+1D8h] [rbp+D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+828h] [rbp+728h]

  qword_1803F9B90 = a2;
  v3 = CInputMethodsData::_EnsureInstalledInputMethodsData(a1);
  if ( v3 >= 0 )
  {
    v4 = 0x80BFA02FE80BFA03uLL
       * ((__int64)(*((_QWORD *)xmmword_1803F9B80 + 131) - *((_QWORD *)xmmword_1803F9B80 + 130)) >> 2);
    *(_QWORD *)v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
    v12 = -1LL;
    v13 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Language_InputMethod_UnavailableInputMethod",
                           v11,
                           v5);
    v7 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x74,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\inputmethodsdata.cpp",
        (const char *)(unsigned int)ResourceStringById);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
      return v7;
    }
    for ( i = 0; i < (int)v4; ++i )
    {
      memset_0(v17, 0, 0x794uLL);
      if ( (int)CSelectedInputMethodsData::GetInputMethod(xmmword_1803F9B80, (unsigned int)i, 0LL, *(_QWORD *)v11, v18) >= 0 )
      {
        v18[1033] = 1;
        CInputMethodsData::_GetTileText(v10, (struct EXTENDED_INPUTMETHODDATATYPE *)v17, 1);
        v14[1] = 0;
        v14[0] = 1;
        v16 = v17;
        v15 = qword_1803F9B90;
        (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 8LL))(a2, v14);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
  }
  return (unsigned int)v3;
}
