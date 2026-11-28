/*
 * XREFs of ?InitializeAppId@CSearchSuggestionsProvider@@UEAAJPEBG@Z @ 0x180364840
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetClientState@CSearchSuggestionsProvider@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@PEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBG@Z @ 0x180364BE0 (-SetClientState@CSearchSuggestionsProvider@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@PEBUTYPEAHEAD_LOCAL_S.c)
 *     ?s_GetPackageFamilyNameFromAppId@CSearchSuggestionsProvider@@CAJPEBGPEAPEAG@Z @ 0x1803651C0 (-s_GetPackageFamilyNameFromAppId@CSearchSuggestionsProvider@@CAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::InitializeAppId(
        CSearchSuggestionsProvider *this,
        const unsigned __int16 *a2)
{
  int PackageFamilyNameFromAppId; // ebx
  void *v5; // rcx
  __int64 v6; // rsi
  void *v7; // rcx
  unsigned __int16 *v8; // rsi
  unsigned __int16 *v10; // [rsp+20h] [rbp-60h] BYREF
  __int64 v11; // [rsp+28h] [rbp-58h]
  __int64 v12; // [rsp+30h] [rbp-50h]
  __int64 v13; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-40h]
  __int64 v15; // [rsp+48h] [rbp-38h]
  _OWORD v16[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+70h] [rbp-10h]

  if ( *((_QWORD *)this + 15) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    PackageFamilyNameFromAppId = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                   (__int64)&v13,
                                   a2,
                                   0xFFFFFFFFFFFFFFFFuLL);
    if ( PackageFamilyNameFromAppId >= 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      v11 = -1LL;
      v12 = -1LL;
      PackageFamilyNameFromAppId = CSearchSuggestionsProvider::s_GetPackageFamilyNameFromAppId((PCWSTR)a2, &v10);
      if ( PackageFamilyNameFromAppId >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 64);
        v5 = (void *)*((_QWORD *)this + 8);
        v6 = v13;
        v13 = 0LL;
        v15 = 0LL;
        v14 = 0LL;
        if ( v5 )
          CoTaskMemFree(v5);
        *((_QWORD *)this + 8) = v6;
        *((_QWORD *)this + 10) = -1LL;
        *((_QWORD *)this + 9) = -1LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 88);
        v7 = (void *)*((_QWORD *)this + 11);
        v8 = v10;
        v10 = 0LL;
        v12 = 0LL;
        v11 = 0LL;
        if ( v7 )
          CoTaskMemFree(v7);
        *((_QWORD *)this + 11) = v8;
        *((_QWORD *)this + 13) = -1LL;
        v17 = 0LL;
        *((_QWORD *)this + 12) = -1LL;
        memset(v16, 0, sizeof(v16));
        PackageFamilyNameFromAppId = ((__int64 (__fastcall *)(char *, _QWORD, _OWORD *, _QWORD, unsigned __int16 *, __int64, __int64, __int64, __int64, __int64))CSearchSuggestionsProvider::SetClientState)(
                                       (char *)this - 8,
                                       0LL,
                                       v16,
                                       0LL,
                                       v10,
                                       v11,
                                       v12,
                                       v13,
                                       v14,
                                       v15);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  return (unsigned int)PackageFamilyNameFromAppId;
}
