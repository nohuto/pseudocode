/*
 * XREFs of ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z
 * Callers:
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     _guard_xfg_dispatch_icall_nop
 *     UrlEncode
 */

__int64 __fastcall QueryStringSerializer::SerializeSuggestion(
        LoggerHelpers *a1,
        int a2,
        const WCHAR *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        _QWORD *a8)
{
  _QWORD *v8; // r14
  __int64 v10; // r13
  int QSFromSuggestionAtIndex; // ebx
  int v15; // [rsp+28h] [rbp-79h]
  __int64 v18; // [rsp+58h] [rbp-49h] BYREF
  __int64 v19; // [rsp+60h] [rbp-41h]
  __int64 v20; // [rsp+68h] [rbp-39h]
  LPWSTR v21; // [rsp+70h] [rbp-31h] BYREF
  __int64 v22; // [rsp+78h] [rbp-29h]
  __int64 v23; // [rsp+80h] [rbp-21h]
  unsigned int v24[2]; // [rsp+88h] [rbp-19h] BYREF
  __int64 v25; // [rsp+90h] [rbp-11h]
  __int64 v26; // [rsp+98h] [rbp-9h]
  unsigned int v27[2]; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+7h]
  __int64 v29; // [rsp+B0h] [rbp+Fh]

  v8 = a8;
  v10 = a2;
  *(_QWORD *)v27 = 0LL;
  v28 = 0LL;
  *a8 = 0LL;
  v29 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
  v28 = -1LL;
  v29 = -1LL;
  QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(a1, a4, (struct IObjectArray *)a5, v27);
  if ( QSFromSuggestionAtIndex >= 0 )
  {
    QSFromSuggestionAtIndex = (*(__int64 (__fastcall **)(const unsigned __int16 *, _QWORD **))(*(_QWORD *)a4 + 24LL))(
                                a4,
                                &a8);
    if ( QSFromSuggestionAtIndex >= 0 )
    {
      *(_QWORD *)v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
      v25 = -1LL;
      v26 = -1LL;
      QSFromSuggestionAtIndex = LoggerHelpers::EncodeSuggestionsInSKFormat(a1, a4, (struct IObjectArray *)a5, v24);
      if ( QSFromSuggestionAtIndex >= 0 )
      {
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        v22 = -1LL;
        v23 = -1LL;
        QSFromSuggestionAtIndex = UrlEncode(a3, &v21);
        if ( QSFromSuggestionAtIndex >= 0 )
        {
          v15 = (int)a8;
          v18 = 0LL;
          v19 = 0LL;
          v20 = 0LL;
          QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                      (__int64)&v18,
                                      L"QS=%s&PQ=%s&SC=%d-%d&SP=%d&SK=%s&CVID=%s",
                                      *(_QWORD *)v27,
                                      v21,
                                      v15,
                                      a6,
                                      a5,
                                      *(_QWORD *)v24,
                                      a7);
          if ( QSFromSuggestionAtIndex >= 0 )
          {
            QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                        &v18,
                                        L"&form=WB%s%s",
                                        off_180480370[v10],
                                        L"AS");
            if ( QSFromSuggestionAtIndex >= 0 )
            {
              *v8 = v18;
              v18 = 0LL;
              v20 = 0LL;
              v19 = 0LL;
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
  return (unsigned int)QSFromSuggestionAtIndex;
}
