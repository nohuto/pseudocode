/*
 * XREFs of ?ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z @ 0x1803B5C2C
 * Callers:
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z @ 0x1803BBB3C (-_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z.c)
 * Callees:
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18000E95C (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18000EC3C (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18000ECF4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?Base32EncodeHandlerName@@YAJPEBE_KPEAPEAGPEAI@Z @ 0x1803B5984 (-Base32EncodeHandlerName@@YAJPEBE_KPEAPEAGPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ComputeRecommendedHandler(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  int v8; // ebx
  signed int LastError; // eax
  signed int v10; // eax
  __int64 v11; // rdx
  signed int v12; // eax
  signed int v13; // eax
  unsigned __int16 *v14; // rdi
  unsigned __int16 *v15; // rdi
  unsigned __int16 *v17; // [rsp+30h] [rbp-61h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-59h] BYREF
  HCRYPTHASH phHash; // [rsp+40h] [rbp-51h] BYREF
  LPWSTR v20; // [rsp+48h] [rbp-49h] BYREF
  DWORD v21[2]; // [rsp+50h] [rbp-41h]
  __int64 v22; // [rsp+58h] [rbp-39h]
  DWORD pdwDataLen; // [rsp+60h] [rbp-31h] BYREF
  HCRYPTPROV phProv; // [rsp+68h] [rbp-29h] BYREF
  LPWSTR lpsz; // [rsp+70h] [rbp-21h] BYREF
  DWORD cchLength[2]; // [rsp+78h] [rbp-19h]
  __int64 v27; // [rsp+80h] [rbp-11h]
  BYTE pbData[32]; // [rsp+88h] [rbp-9h] BYREF

  *a5 = 0LL;
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v27 = 0LL;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&lpsz,
         a1,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v8 >= 0 )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
           (__int64)&lpsz,
           (__int64)a2);
    if ( v8 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      phProv = 0LL;
      if ( CryptAcquireContextW(
             &phProv,
             0LL,
             L"Microsoft Enhanced RSA and AES Cryptographic Provider",
             0x18u,
             0xF0000000) )
      {
        goto LABEL_7;
      }
      LastError = GetLastError();
      v8 = LastError;
      if ( LastError > 0 )
        v8 = (unsigned __int16)LastError | 0x80070000;
      if ( v8 >= 0 )
      {
LABEL_7:
        phHash = 0LL;
        if ( CryptCreateHash(phProv, 0x800Cu, 0LL, 0, &phHash) )
          goto LABEL_11;
        v10 = GetLastError();
        v8 = v10;
        if ( v10 > 0 )
          v8 = (unsigned __int16)v10 | 0x80070000;
        if ( v8 >= 0 )
        {
LABEL_11:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
          if ( !CryptHashData(phHash, (const BYTE *)lpsz, 2 * cchLength[0], 0) )
          {
            v12 = GetLastError();
            v8 = v12;
            if ( v12 > 0 )
              v8 = (unsigned __int16)v12 | 0x80070000;
          }
          pdwDataLen = 32;
          if ( v8 >= 0 && !CryptGetHashParam(phHash, 2u, pbData, &pdwDataLen, 0) )
          {
            v13 = GetLastError();
            v8 = v13;
            if ( v13 > 0 )
              v8 = (unsigned __int16)v13 | 0x80070000;
          }
          v14 = 0LL;
          v17 = 0LL;
          if ( v8 >= 0 )
          {
            v8 = Base32EncodeHandlerName(pbData, v11, (char **)&v17, &v18);
            v14 = v17;
          }
          v20 = 0LL;
          *(_QWORD *)v21 = 0LL;
          v22 = 0LL;
          if ( v8 >= 0 )
          {
            v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&v20,
                   v14,
                   0xFFFFFFFFFFFFFFFFuLL);
            CoTaskMemFree(v14);
            if ( v8 >= 0 )
            {
              v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                     &v20,
                     L"!",
                     1uLL);
              if ( v8 >= 0 )
              {
                v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                       (__int64)&v20,
                       (__int64)a3);
                if ( v8 >= 0 )
                {
                  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                         &v20,
                         L"!",
                         1uLL);
                  if ( v8 >= 0 )
                  {
                    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                           (__int64)&v20,
                           (__int64)a4);
                    if ( v8 >= 0 )
                    {
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v20);
                      v15 = v20;
                      CharLowerBuffW(v20, v21[0]);
                      if ( v15 )
                      {
                        if ( *v15 )
                        {
                          v20 = 0LL;
                          v22 = 0LL;
                          *(_QWORD *)v21 = 0LL;
                          *a5 = v15;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        }
        if ( phHash )
          CryptDestroyHash(phHash);
      }
      if ( phProv )
        CryptReleaseContext(phProv, 0);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  return (unsigned int)v8;
}
