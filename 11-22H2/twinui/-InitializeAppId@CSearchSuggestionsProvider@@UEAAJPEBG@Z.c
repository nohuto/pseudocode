/*
 * XREFs of ?InitializeAppId@CSearchSuggestionsProvider@@UEAAJPEBG@Z @ 0x18035FB40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetClientState@CSearchSuggestionsProvider@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@PEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBG@Z @ 0x18035FF40 (-SetClientState@CSearchSuggestionsProvider@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@PEBUTYPEAHEAD_LOCAL_S.c)
 *     ?s_GetPackageFamilyNameFromAppId@CSearchSuggestionsProvider@@CAJPEBGPEAPEAG@Z @ 0x180360520 (-s_GetPackageFamilyNameFromAppId@CSearchSuggestionsProvider@@CAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::InitializeAppId(
        CSearchSuggestionsProvider *this,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4)
{
  int PackageFamilyNameFromAppId; // ebx
  void *v7; // rcx
  __int64 v8; // rsi
  void *v9; // rcx
  unsigned __int16 *v10; // rsi
  unsigned __int16 *v12; // [rsp+20h] [rbp-60h] BYREF
  __int64 v13; // [rsp+28h] [rbp-58h]
  __int64 v14; // [rsp+30h] [rbp-50h]
  __int64 v15; // [rsp+38h] [rbp-48h] BYREF
  __int64 v16; // [rsp+40h] [rbp-40h]
  __int64 v17; // [rsp+48h] [rbp-38h]
  _OWORD v18[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v19; // [rsp+70h] [rbp-10h]

  if ( *((_QWORD *)this + 15) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    PackageFamilyNameFromAppId = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                   (__int64)&v15,
                                   (__int64)a2,
                                   0xFFFFFFFFFFFFFFFFuLL,
                                   a4);
    if ( PackageFamilyNameFromAppId >= 0 )
    {
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      PackageFamilyNameFromAppId = CSearchSuggestionsProvider::s_GetPackageFamilyNameFromAppId(a2, &v12);
      if ( PackageFamilyNameFromAppId >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 64);
        v7 = (void *)*((_QWORD *)this + 8);
        v8 = v15;
        v15 = 0LL;
        v17 = 0LL;
        v16 = 0LL;
        if ( v7 )
          CoTaskMemFree(v7);
        *((_QWORD *)this + 8) = v8;
        *((_QWORD *)this + 10) = -1LL;
        *((_QWORD *)this + 9) = -1LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 88);
        v9 = (void *)*((_QWORD *)this + 11);
        v10 = v12;
        v12 = 0LL;
        v14 = 0LL;
        v13 = 0LL;
        if ( v9 )
          CoTaskMemFree(v9);
        *((_QWORD *)this + 11) = v10;
        *((_QWORD *)this + 13) = -1LL;
        v19 = 0LL;
        *((_QWORD *)this + 12) = -1LL;
        memset(v18, 0, sizeof(v18));
        PackageFamilyNameFromAppId = ((__int64 (__fastcall *)(char *, _QWORD, _OWORD *, _QWORD, unsigned __int16 *, __int64, __int64, __int64, __int64, __int64))CSearchSuggestionsProvider::SetClientState)(
                                       (char *)this - 8,
                                       0LL,
                                       v18,
                                       0LL,
                                       v12,
                                       v13,
                                       v14,
                                       v15,
                                       v16,
                                       v17);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  }
  return (unsigned int)PackageFamilyNameFromAppId;
}
