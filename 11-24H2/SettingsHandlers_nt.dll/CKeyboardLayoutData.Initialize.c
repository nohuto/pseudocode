/*
 * XREFs of ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z
 * Callers:
 *     ?CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z
 *     ?ReadKeyboardLayoutFromRegister@CKeyboardLayoutData@@AEAAJAEAW4KeyboardLayoutMode@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     LUAIsUserUACAdmin
 */

__int64 __fastcall CKeyboardLayoutData::Initialize(CKeyboardLayoutData *this, const unsigned __int16 *a2)
{
  int v4; // edi
  __int64 v5; // rdx
  int KeyboardLayoutFromRegister; // eax
  BOOL v8; // [rsp+20h] [rbp-228h] BYREF
  unsigned __int16 v9[256]; // [rsp+30h] [rbp-218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  *((_BYTE *)this + 52) = 0;
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (LPVOID *)this,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v4 < 0 )
  {
    v5 = 79LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  GetLangDBStringProperty(Bcp47GetIsoLanguageCode, a2, 256, v9);
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (LPVOID *)this + 3,
         (__int64)v9,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v4 < 0 )
  {
    v5 = 84LL;
    goto LABEL_3;
  }
  KeyboardLayoutFromRegister = CKeyboardLayoutData::ReadKeyboardLayoutFromRegister(
                                 (LPCWCH *)this,
                                 (CKeyboardLayoutData *)((char *)this + 48));
  if ( KeyboardLayoutFromRegister < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      86LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
      (const char *)(unsigned int)KeyboardLayoutFromRegister);
  }
  v8 = 1;
  LUAIsUserUACAdmin(&v8);
  *((_BYTE *)this + 52) = v8;
  return 0LL;
}
