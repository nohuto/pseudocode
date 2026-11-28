/*
 * XREFs of ?GenerateTitleFromHwnd@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1803782BC
 * Callers:
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1803780F0 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18015C514 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall GenerateTitleFromHwnd(HWND a1, unsigned __int16 **a2, __int64 a3)
{
  __int64 v4; // r9
  unsigned __int64 v5; // r8
  void *v6; // rdx
  int v7; // ebx
  unsigned __int16 *v8; // rax
  unsigned __int16 v10; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v11; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h]
  __int64 v13; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v14; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String[256]; // [rsp+60h] [rbp-A0h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( a1 && GetWindowTextW(a1, String, 255) )
  {
    v5 = -1LL;
    v6 = String;
  }
  else
  {
    v7 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0xAC4u,
            a3,
            (const unsigned __int16 **)&v14,
            &v10) )
      goto LABEL_7;
    v5 = v10;
    v6 = v14;
  }
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v11,
         (__int64)v6,
         v5,
         v4);
LABEL_7:
  if ( v7 >= 0 )
  {
    v8 = v11;
    v11 = 0LL;
    v13 = 0LL;
    v12 = 0LL;
    *a2 = v8;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return (unsigned int)v7;
}
