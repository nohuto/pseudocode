/*
 * XREFs of ?GetAcceptLanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18019CF70
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18012394C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180128368 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18019CA18 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CConnectedSearchShellService::GetAcceptLanguage(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  void *v3; // rcx
  int Error; // esi
  PZZWSTR v5; // rbx
  unsigned int v6; // r8d
  HSTRING_HEADER *v7; // rax
  PCWSTR StringRawBuffer; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned __int16 *v11; // r14
  wchar_t *v12; // r15
  ULONG pcchLanguagesBuffer; // [rsp+20h] [rbp-39h] BYREF
  PZZWSTR pwszLanguagesBuffer; // [rsp+28h] [rbp-31h] BYREF
  ULONG pulNumLanguages; // [rsp+30h] [rbp-29h] BYREF
  HSTRING string; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int16 *v18; // [rsp+40h] [rbp-19h] BYREF
  __int64 v19; // [rsp+48h] [rbp-11h]
  __int64 v20; // [rsp+50h] [rbp-9h]
  const WCHAR *v21; // [rsp+58h] [rbp-1h] BYREF
  HSTRING_HEADER v22; // [rsp+60h] [rbp+7h] BYREF

  *a2 = 0LL;
  pcchLanguagesBuffer = 0;
  if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, 0LL, &pcchLanguagesBuffer)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    pwszLanguagesBuffer = 0LL;
    Error = _AllocArray<unsigned short,CTCoAllocPolicy>(v3, 1, pcchLanguagesBuffer, (void **)&pwszLanguagesBuffer);
    if ( Error >= 0 )
    {
      if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, pwszLanguagesBuffer, &pcchLanguagesBuffer) )
      {
        Error = 0;
        goto LABEL_7;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
      {
LABEL_7:
        v5 = pwszLanguagesBuffer;
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        do
        {
          if ( !*v5 )
            break;
          WindowsDeleteString(0LL);
          string = 0LL;
          v21 = v5;
          v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, &v21, v6);
          Error = Bcp47Normalize(v7[1].Reserved.Reserved1, &string);
          if ( Error >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                      &v18,
                      L"%s, ",
                      StringRawBuffer);
          }
          WindowsDeleteString(string);
          v9 = -1LL;
          do
            ++v9;
          while ( v5[v9] );
          v5 += v9 + 1;
        }
        while ( Error >= 0 );
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v18);
        v10 = v19;
        v11 = v18;
        if ( v19 )
        {
          v12 = &v18[v19 - 1];
          do
          {
            if ( !wcschr(L", ", *v12) )
              break;
            --v12;
            --v10;
          }
          while ( v10 );
          if ( v10 != v19 )
            v11[v10] = 0;
        }
        v18 = 0LL;
        v20 = 0LL;
        v19 = 0LL;
        *a2 = v11;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      }
    }
    CoTaskMemFree(pwszLanguagesBuffer);
  }
  return (unsigned int)Error;
}
