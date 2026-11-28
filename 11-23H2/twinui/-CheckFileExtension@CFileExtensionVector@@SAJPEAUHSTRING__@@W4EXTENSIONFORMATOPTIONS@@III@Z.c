/*
 * XREFs of ?CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z @ 0x1803CFFD0
 * Callers:
 *     ?v_CheckForErrors@CFileExtensionVector@@MEAAJPEAUHSTRING__@@@Z @ 0x1803D6080 (-v_CheckForErrors@CFileExtensionVector@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1801126D4 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18015171C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18015BFA4 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x18031E03C (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 */

__int64 __fastcall CFileExtensionVector::CheckFileExtension(
        HSTRING a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  const unsigned __int16 *v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // edx
  HSTRING *v12; // rax
  unsigned int v13; // edi
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v15; // rbx
  __int64 v16; // r9
  __int64 v17; // r9
  BOOL hasEmbedNull; // [rsp+30h] [rbp-31h] BYREF
  unsigned __int16 *v20; // [rsp+38h] [rbp-29h] BYREF
  __int64 v21; // [rsp+40h] [rbp-21h] BYREF
  __int64 v22; // [rsp+48h] [rbp-19h]
  __int64 v23; // [rsp+50h] [rbp-11h]
  HSTRING v24; // [rsp+58h] [rbp-9h] BYREF
  HSTRING string; // [rsp+78h] [rbp+17h] BYREF

  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  hasEmbedNull = 0;
  v24 = a1;
  WindowsStringHasEmbeddedNull(a1, &hasEmbedNull);
  if ( !hasEmbedNull )
  {
    v12 = Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[2])v9);
    if ( Windows::Internal::operator==(&v24, v12) )
    {
      if ( (a2 & 1) != 0 )
      {
        v11 = a4;
        goto LABEL_12;
      }
    }
    else
    {
      StringRawBuffer = WindowsGetStringRawBuffer(a1, 0LL);
      if ( *StringRawBuffer != 46
        || (v15 = StringRawBuffer + 1, StrChrW(StringRawBuffer + 1, 46))
        || StrChrW(v15, 42)
        || StrChrW(v15, 63) )
      {
        v11 = a5;
        goto LABEL_12;
      }
    }
    v13 = 0;
    goto LABEL_15;
  }
  v11 = a3;
LABEL_12:
  v13 = -2147024809;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         v11,
         v10,
         (const unsigned __int16 **)&v20,
         (unsigned __int16 *)&hasEmbedNull)
    && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v21,
              (__int64)v20,
              hasEmbedNull,
              v16) >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v21);
    RoOriginateErrorW(2147942487LL, (unsigned int)v22, v17);
  }
LABEL_15:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  return v13;
}
