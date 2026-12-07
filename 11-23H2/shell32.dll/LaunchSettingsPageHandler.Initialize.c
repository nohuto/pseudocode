/*
 * XREFs of ?Initialize@LaunchSettingsPageHandler@@UEAAJPEBGPEAUIPropertyBag@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV012@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LaunchSettingsPageHandler::Initialize(
        LaunchSettingsPageHandler *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  _QWORD *v4; // rdi
  HRESULT v5; // eax
  unsigned int v6; // ebx
  WCHAR *v7; // rax
  PWSTR value; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v4 = (_QWORD *)((char *)this + 144);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 144);
  value = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&value);
  v10 = -1LL;
  v11 = -1LL;
  v5 = PSPropertyBag_ReadStrAlloc(a3, L"SettingsUri", &value);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( value && *value )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((void **)&value);
      v7 = StrStrW(value, L"ms-settings:");
      if ( v7 == value )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
          v4,
          (__int64 *)&value);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&value);
        return 0LL;
      }
      v6 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        70LL,
        (__int64)"shell\\shell32\\launchsettingspagehandler.cpp",
        (const char *)0x80070057LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&value);
    }
    else
    {
      v6 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        68LL,
        (__int64)"shell\\shell32\\launchsettingspagehandler.cpp",
        (const char *)0x80070057LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&value);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      65LL,
      (__int64)"shell\\shell32\\launchsettingspagehandler.cpp",
      (const char *)(unsigned int)v5);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&value);
  }
  return v6;
}
