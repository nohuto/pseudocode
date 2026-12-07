/*
 * XREFs of ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 * Callers:
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z
 *     ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z
 *     ?LogSuggestionItemLayout@CConnectedSearchShellService@@UEAAJPEBG0PEAUIObjectArray@@@Z
 *     _lambda_0ec8bffbc229fcaa41d92656f7bcf71e_::operator()
 * Callees:
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall CConnectedSearchShellService::GetUILanguage(CConnectedSearchShellService *this, char **a2)
{
  void *v3; // rcx
  int Error; // edi
  unsigned __int64 v5; // rsi
  HSTRING_HEADER *v6; // rax
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-29h]
  ULONG pcchLanguagesBuffer; // [rsp+30h] [rbp-19h] BYREF
  HSTRING string; // [rsp+38h] [rbp-11h]
  PZZWSTR pwszLanguagesBuffer; // [rsp+40h] [rbp-9h] BYREF
  ULONG pulNumLanguages; // [rsp+48h] [rbp-1h] BYREF
  const WCHAR *v16[3]; // [rsp+50h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+1Fh] BYREF

  *a2 = 0LL;
  pcchLanguagesBuffer = 0;
  if ( GetUserPreferredUILanguages(8u, &pulNumLanguages, 0LL, &pcchLanguagesBuffer)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    pwszLanguagesBuffer = 0LL;
    Error = _AllocArray<unsigned short,CTCoAllocPolicy>(v3, 1, pcchLanguagesBuffer, (void **)&pwszLanguagesBuffer);
    if ( Error >= 0 )
    {
      if ( GetUserPreferredUILanguages(8u, &pulNumLanguages, pwszLanguagesBuffer, &pcchLanguagesBuffer)
        || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        v5 = -1LL;
        string = 0LL;
        memset(v16, 0, sizeof(v16));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v16,
          (__int64)pwszLanguagesBuffer,
          0xFFFFFFFFFFFFFFFFuLL);
        WindowsDeleteString(string);
        v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v16);
        Error = Bcp47Normalize((__int64)v6[1].Reserved.Reserved1);
        if ( Error >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          do
          {
            ++v5;
          }
          while ( StringRawBuffer[v5] );
          Error = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, StringRawBuffer, v5, v11, a2);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
        WindowsDeleteString(string);
      }
    }
    CoTaskMemFree(pwszLanguagesBuffer);
  }
  return (unsigned int)Error;
}
