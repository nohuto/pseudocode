/*
 * XREFs of ?GenerateTitleFromHwnd@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18037CEC8
 * Callers:
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x18037CCFC (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18012E234 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall GenerateTitleFromHwnd(HWND a1, unsigned __int16 **a2, __int64 a3)
{
  unsigned __int64 v4; // r8
  const unsigned __int16 *v5; // rdx
  int v6; // ebx
  unsigned __int16 *v7; // rax
  unsigned __int16 v9; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v10; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C0h]
  __int64 v12; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v13; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String[256]; // [rsp+60h] [rbp-A0h] BYREF

  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( a1 && GetWindowTextW(a1, String, 255) )
  {
    v4 = -1LL;
    v5 = (const unsigned __int16 *)String;
  }
  else
  {
    v6 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0xAC4u,
            a3,
            (const unsigned __int16 **)&v13,
            &v9) )
      goto LABEL_7;
    v4 = v9;
    v5 = v13;
  }
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v10,
         v5,
         v4);
LABEL_7:
  if ( v6 >= 0 )
  {
    v7 = v10;
    v10 = 0LL;
    v12 = 0LL;
    v11 = 0LL;
    *a2 = v7;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return (unsigned int)v6;
}
