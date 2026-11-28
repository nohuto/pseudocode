/*
 * XREFs of ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x1802A9444
 * Callers:
 *     ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z @ 0x1802A9258 (-DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z.c)
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x180376918 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18005F18C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180124F34 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CDefaultUILangugageCache::GetCachedDefaultUILanguage(
        CDefaultUILangugageCache *this,
        unsigned __int16 **a2)
{
  int Error; // ebx
  const unsigned __int16 *v4; // rdi
  PZZWSTR pwszLanguagesBuffer[4]; // [rsp+20h] [rbp-20h] BYREF
  CDefaultUILangugageCache *pcchLanguagesBuffer; // [rsp+60h] [rbp+20h] BYREF
  ULONG pulNumLanguages; // [rsp+68h] [rbp+28h] BYREF

  pcchLanguagesBuffer = this;
  *a2 = 0LL;
  Error = 0;
  if ( (_QWORD)xmmword_1805501C8 && *(_WORD *)xmmword_1805501C8 )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                           &xmmword_1805501C8,
                           a2);
  AcquireSRWLockExclusive(&s_defaultUILanguageCache);
  if ( (_QWORD)xmmword_1805501C8 && *(_WORD *)xmmword_1805501C8 )
    goto LABEL_16;
  memset(pwszLanguagesBuffer, 0, 24);
  Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)pwszLanguagesBuffer,
            0x104uLL);
  if ( Error >= 0 )
  {
    LODWORD(pcchLanguagesBuffer) = 260;
    v4 = (const unsigned __int16 *)pwszLanguagesBuffer[0];
    if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, pwszLanguagesBuffer[0], (PULONG)&pcchLanguagesBuffer) )
      goto LABEL_12;
    if ( GetLastError() == 122 )
    {
      LODWORD(pcchLanguagesBuffer) = 0;
      if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, 0LL, (PULONG)&pcchLanguagesBuffer) )
      {
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                  (__int64)pwszLanguagesBuffer,
                  (unsigned int)pcchLanguagesBuffer);
        if ( Error < 0 )
          goto LABEL_15;
        v4 = (const unsigned __int16 *)pwszLanguagesBuffer[0];
        if ( GetThreadPreferredUILanguages(
               0x38u,
               &pulNumLanguages,
               pwszLanguagesBuffer[0],
               (PULONG)&pcchLanguagesBuffer) )
        {
LABEL_12:
          if ( v4 && *v4 )
            Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)&xmmword_1805501C8,
                      v4,
                      0xFFFFFFFFFFFFFFFFuLL);
          goto LABEL_15;
        }
      }
    }
    Error = ResultFromKnownLastError();
    if ( Error >= 0 )
      goto LABEL_12;
  }
LABEL_15:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pwszLanguagesBuffer);
LABEL_16:
  ReleaseSRWLockExclusive(&s_defaultUILanguageCache);
  if ( Error >= 0 )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                           &xmmword_1805501C8,
                           a2);
  return (unsigned int)Error;
}
