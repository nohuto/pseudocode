/*
 * XREFs of ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1800EB90C
 * Callers:
 *     ?AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800EAF0C (-AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800EAF94 (-EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800EB408 (-IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800EB564 (-RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005593C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0CSelectedInputMethodsData@@QEAA@PEAGPEBG@Z @ 0x1800C0644 (--0CSelectedInputMethodsData@@QEAA@PEAGPEBG@Z.c)
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x1800C085C (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCSelectedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1800EB51C (-Release@-$CTSmartObj@PEAVCSelectedInputMethodsData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_P.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x18022E9C8 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputMethodsData::_EnsureInstalledInputMethodsData(CInputMethodsData *this)
{
  int v1; // ebx
  unsigned __int16 **v2; // r8
  CSelectedInputMethodsData *v3; // rax
  CSelectedInputMethodsData *v4; // rax
  CSelectedInputMethodsData *v5; // rdi
  unsigned __int16 *v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  v1 = 0;
  if ( !xmmword_180387200 )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    v8 = -1LL;
    v9 = -1LL;
    SystemSettings::DataModel::GetResourceStringById(
      (SystemSettings::DataModel *)L"SystemSettings_Language_UnavailableInputMethodName",
      (const unsigned __int16 *)&v7,
      v2);
    v3 = (CSelectedInputMethodsData *)operator new(0x428uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3
      && (v4 = CSelectedInputMethodsData::CSelectedInputMethodsData(v3, (unsigned __int16 *)lpString1, v7),
          (v5 = v4) != 0LL) )
    {
      v1 = CSelectedInputMethodsData::Initialize(v4);
      if ( v1 < 0 )
      {
        CSelectedInputMethodsData::`scalar deleting destructor'(v5);
      }
      else
      {
        CTSmartObj<CSelectedInputMethodsData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&xmmword_180387200);
        xmmword_180387200 = v5;
      }
    }
    else
    {
      v1 = -2147024882;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  }
  return (unsigned int)v1;
}
