/*
 * XREFs of ?Initialize@LaunchSpotlightHotspotHandler@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18047ABA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??I?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAPEAPEAGXZ @ 0x18011628C (--I-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAPEAPEAGXZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1801622E0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1801F19A4 (-IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXXZ @ 0x18041ACC0 (-Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXXZ.c)
 *     ??4?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV012@@Z @ 0x18046FCB4 (--4-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV01.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x18047001C (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LaunchSpotlightHotspotHandler::Initialize(
        DWORD *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  _QWORD *v5; // r13
  unsigned int v6; // ebx
  __int64 v7; // rdx
  PWSTR *v8; // rax
  PWSTR *v9; // rax
  PWSTR *v10; // rax
  PWSTR *v11; // rax
  const WCHAR *v12; // rax
  DWORD value; // [rsp+20h] [rbp-49h] BYREF
  DWORD v15; // [rsp+24h] [rbp-45h] BYREF
  LPCWSTR lpString1[3]; // [rsp+28h] [rbp-41h] BYREF
  __int64 v17[3]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v18[3]; // [rsp+58h] [rbp-11h] BYREF
  __int64 v19[3]; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v5 = this + 38;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Free((__int64)(this + 38));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Free((__int64)(this + 44));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Free((__int64)(this + 50));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Free((__int64)(this + 56));
  v6 = 0;
  memset(lpString1, 0, sizeof(lpString1));
  memset(v19, 0, sizeof(v19));
  memset(v18, 0, sizeof(v18));
  memset(v17, 0, sizeof(v17));
  if ( a3 )
  {
    v8 = (PWSTR *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&((__int64)lpString1);
    PSPropertyBag_ReadStrAlloc(a3, L"EdgeUri", v8);
    v9 = (PWSTR *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&((__int64)v19);
    PSPropertyBag_ReadStrAlloc(a3, L"contentId", v9);
    v10 = (PWSTR *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&((__int64)v18);
    PSPropertyBag_ReadStrAlloc(a3, L"itemPath", v10);
    v11 = (PWSTR *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&((__int64)v17);
    PSPropertyBag_ReadStrAlloc(a3, L"action", v11);
    PSPropertyBag_ReadDWORD(a3, L"interaction", this + 62);
    if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(v19) )
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
        (_QWORD *)this + 22,
        v19);
    if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(v18) )
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
        (_QWORD *)this + 25,
        v18);
    if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(v17) )
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
        (_QWORD *)this + 28,
        v17);
    value = 0;
    PSPropertyBag_ReadDWORD(a3, L"next", &value);
    *((_BYTE *)this + 253) = value != 0;
    v15 = 0;
    PSPropertyBag_ReadDWORD(a3, L"interactiondisabled", &v15);
    *((_BYTE *)this + 254) = v15 != 0;
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(lpString1)
      || !lstrcmpW(lpString1[0], L"iriscreative") )
    {
      *((_BYTE *)this + 252) = 1;
      goto LABEL_16;
    }
    *((_BYTE *)this + 252) = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((void **)lpString1);
    v12 = StrStrW(lpString1[0], L"microsoft-edge:");
    if ( v12 == lpString1[0] )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
        v5,
        (__int64 *)lpString1);
      goto LABEL_16;
    }
    v7 = 269LL;
  }
  else
  {
    v7 = 231LL;
  }
  v6 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\shell32\\launchspotlighthotspothandler.cpp",
    (const char *)0x80070057LL);
LABEL_16:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v17);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)lpString1);
  return v6;
}
