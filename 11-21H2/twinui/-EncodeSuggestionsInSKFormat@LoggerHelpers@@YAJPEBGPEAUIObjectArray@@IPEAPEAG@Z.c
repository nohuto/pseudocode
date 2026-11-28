/*
 * XREFs of ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801B93E4
 * Callers:
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::operator() @ 0x18019A07C (_lambda_5a12ce77cac226cc097894d01f19b331_--operator().c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x1801B8F94 (-SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180124F34 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18019CA18 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801B93A4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801B93A4.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801B9AAC (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 */

__int64 __fastcall LoggerHelpers::EncodeSuggestionsInSKFormat(
        LoggerHelpers *this,
        const unsigned __int16 *a2,
        struct IObjectArray *a3,
        _QWORD *a4)
{
  unsigned int v5; // r12d
  int QSFromSuggestionAtIndex; // ebx
  unsigned __int16 **v9; // r14
  unsigned int v10; // edi
  unsigned int v11; // esi
  int v12; // eax
  unsigned int v14[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+28h] [rbp-48h]
  __int64 v16; // [rsp+30h] [rbp-40h]
  unsigned __int16 *v17; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+40h] [rbp-30h]
  __int64 v19; // [rsp+48h] [rbp-28h]
  unsigned int v20[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h]
  __int64 v22; // [rsp+60h] [rbp-10h]
  char v24; // [rsp+B8h] [rbp+48h] BYREF

  *a4 = 0LL;
  v5 = (unsigned int)a3;
  QSFromSuggestionAtIndex = (*(__int64 (__fastcall **)(const unsigned __int16 *, char *))(*(_QWORD *)a2 + 24LL))(
                              a2,
                              &v24);
  if ( QSFromSuggestionAtIndex >= 0 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    if ( !v5 )
      goto LABEL_15;
    *(_QWORD *)v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
    v15 = -1LL;
    v16 = -1LL;
    QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(
                                this,
                                a2,
                                0LL,
                                (unsigned int)v14,
                                *(unsigned __int16 ***)v14);
    if ( QSFromSuggestionAtIndex >= 0 )
    {
      v9 = *(unsigned __int16 ***)v14;
      v10 = 1;
      v11 = 1;
      while ( v11 < v5 )
      {
        *(_QWORD *)v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
        v21 = -1LL;
        v22 = -1LL;
        QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(
                                    this,
                                    a2,
                                    (struct IObjectArray *)v11,
                                    (unsigned int)v20,
                                    *(unsigned __int16 ***)v14);
        if ( QSFromSuggestionAtIndex >= 0 )
        {
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 (const WCHAR **)v14,
                 (const WCHAR **)v20) != 2 )
          {
            QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                        &v17,
                                        L"%s%d",
                                        v9,
                                        v10);
            if ( QSFromSuggestionAtIndex >= 0 )
            {
              v10 = 0;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
              v15 = -1LL;
              v16 = -1LL;
              v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                      v20,
                      v14);
              v9 = *(unsigned __int16 ***)v14;
              QSFromSuggestionAtIndex = v12;
            }
          }
          ++v10;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
        ++v11;
        if ( QSFromSuggestionAtIndex < 0 )
          goto LABEL_14;
      }
      QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                  &v17,
                                  L"%s%d",
                                  v9,
                                  v10);
    }
LABEL_14:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
    if ( QSFromSuggestionAtIndex >= 0 )
    {
LABEL_15:
      QSFromSuggestionAtIndex = 0;
      *a4 = 0LL;
      if ( v17
        || (QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                        (__int64)&v17,
                                        (const unsigned __int16 *)&pszDefault,
                                        0xFFFFFFFFFFFFFFFFuLL),
            QSFromSuggestionAtIndex >= 0) )
      {
        *a4 = v17;
        v17 = 0LL;
        v19 = 0LL;
        v18 = 0LL;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  }
  return (unsigned int)QSFromSuggestionAtIndex;
}
