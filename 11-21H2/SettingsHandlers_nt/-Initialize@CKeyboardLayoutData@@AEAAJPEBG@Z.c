/*
 * XREFs of ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x1800F64AC
 * Callers:
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ @ 0x1800E916C (-InitializeData@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A350 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ReadKeyboardLayoutFromRegister@CKeyboardLayoutData@@AEAAJAEAW4KeyboardLayoutMode@@@Z @ 0x1800F65F8 (-ReadKeyboardLayoutFromRegister@CKeyboardLayoutData@@AEAAJAEAW4KeyboardLayoutMode@@@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180201690 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     LUAIsUserUACAdmin @ 0x180230FCC (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall CKeyboardLayoutData::Initialize(CKeyboardLayoutData *this, const unsigned __int16 *a2)
{
  int v4; // edi
  __int64 v5; // rdx
  int KeyboardLayoutFromRegister; // eax
  int v8[4]; // [rsp+20h] [rbp-228h] BYREF
  unsigned __int16 v9[256]; // [rsp+30h] [rbp-218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  *((_BYTE *)this + 52) = 0;
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         this,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v4 < 0 )
  {
    v5 = 79LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  GetLangDBStringProperty(Bcp47GetIsoLanguageCode, a2, 256, v9);
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (_QWORD *)this + 3,
         (__int64)v9,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v4 < 0 )
  {
    v5 = 84LL;
    goto LABEL_3;
  }
  KeyboardLayoutFromRegister = CKeyboardLayoutData::ReadKeyboardLayoutFromRegister(
                                 this,
                                 (CKeyboardLayoutData *)((char *)this + 48));
  if ( KeyboardLayoutFromRegister < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x56,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
      (const char *)(unsigned int)KeyboardLayoutFromRegister);
  v8[0] = 1;
  LUAIsUserUACAdmin(v8);
  *((_BYTE *)this + 52) = v8[0] == 1;
  return 0LL;
}
