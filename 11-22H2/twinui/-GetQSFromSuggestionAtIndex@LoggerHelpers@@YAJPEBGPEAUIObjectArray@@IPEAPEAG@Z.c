/*
 * XREFs of ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801D5C3C
 * Callers:
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::operator() @ 0x1801B5CF0 (_lambda_5a12ce77cac226cc097894d01f19b331_--operator().c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x1801D4FB4 (-SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801D5404 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003E184 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1801D5AC8 (-GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1801D66C8 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 */

__int64 __fastcall LoggerHelpers::GetQSFromSuggestionAtIndex(
        LoggerHelpers *this,
        const unsigned __int16 *a2,
        struct IObjectArray *a3,
        _QWORD *a4)
{
  __int64 v5; // rax
  unsigned int v7; // edi
  __int64 (__fastcall *v9)(const unsigned __int16 *, _QWORD, GUID *, LoggerHelpers **); // rbx
  int TypeFromSuggestionItem; // edi
  enum LoggerHelpers::SuggestionType *v11; // r9
  unsigned __int16 **v12; // r9
  PWSTR v13; // rdx
  const wchar_t *v14; // rax
  __int64 i; // rcx
  wchar_t v16; // r9
  const wchar_t *v17; // rax
  wchar_t v18; // r9
  const wchar_t *v19; // rax
  wchar_t v20; // r9
  const wchar_t *v21; // rax
  wchar_t v22; // r9
  const wchar_t *v23; // rax
  wchar_t v24; // r9
  const wchar_t *v25; // rax
  wchar_t v26; // r9
  const wchar_t *v27; // rax
  wchar_t v28; // r9
  const wchar_t *v29; // rax
  wchar_t v30; // r9
  const wchar_t *v31; // rax
  wchar_t v32; // r9
  PWSTR v33; // rax
  PWSTR v35[4]; // [rsp+30h] [rbp-20h] BYREF
  int v36; // [rsp+88h] [rbp+38h] BYREF
  LoggerHelpers *v37; // [rsp+98h] [rbp+48h] BYREF

  *a4 = 0LL;
  v5 = *(_QWORD *)a2;
  v7 = (unsigned int)a3;
  v37 = 0LL;
  v9 = *(__int64 (__fastcall **)(const unsigned __int16 *, _QWORD, GUID *, LoggerHelpers **))(v5 + 32);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
  TypeFromSuggestionItem = v9(a2, v7, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v37);
  if ( TypeFromSuggestionItem >= 0 )
  {
    TypeFromSuggestionItem = LoggerHelpers::GetTypeFromSuggestionItem(
                               this,
                               (const unsigned __int16 *)v37,
                               (struct IItem *)&v36,
                               v11);
    if ( TypeFromSuggestionItem >= 0 )
    {
      memset(v35, 0, 24);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v35);
      v35[1] = (PWSTR)-1LL;
      v35[2] = (PWSTR)-1LL;
      TypeFromSuggestionItem = LoggerHelpers::GetPropStringFromItem(
                                 v37,
                                 (struct IItem *)&PKEY_ConnectedSearch_QsCode,
                                 v35,
                                 v12);
      if ( TypeFromSuggestionItem >= 0 )
      {
LABEL_66:
        *a4 = v35[0];
        memset(v35, 0, 24);
        goto LABEL_67;
      }
      if ( v36 > 6 )
      {
        switch ( v36 )
        {
          case 7:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v35,
                                       2uLL);
            if ( TypeFromSuggestionItem < 0 )
              goto LABEL_65;
            v13 = v35[0];
            v31 = L"SI";
            for ( i = 3LL; i != 1; --i )
            {
              v32 = *v31;
              if ( !*v31 )
                break;
              ++v31;
              *v13++ = v32;
            }
LABEL_62:
            v33 = v13 - 1;
            if ( i )
              v33 = v13;
            *v33 = 0;
            v35[1] = (PWSTR)2;
LABEL_65:
            if ( TypeFromSuggestionItem >= 0 )
              goto LABEL_66;
LABEL_67:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v35);
            goto LABEL_68;
          case 8:
            goto LABEL_67;
          case 9:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v35,
                                       2uLL);
            if ( TypeFromSuggestionItem < 0 )
              goto LABEL_65;
            v13 = v35[0];
            v29 = L"MU";
            for ( i = 3LL; i != 1; --i )
            {
              v30 = *v29;
              if ( !*v29 )
                break;
              ++v29;
              *v13++ = v30;
            }
            goto LABEL_62;
          case 10:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v35,
                                       2uLL);
            if ( TypeFromSuggestionItem < 0 )
              goto LABEL_65;
            v13 = v35[0];
            v27 = L"IS";
            for ( i = 3LL; i != 1; --i )
            {
              v28 = *v27;
              if ( !*v27 )
                break;
              ++v27;
              *v13++ = v28;
            }
            goto LABEL_62;
          case 11:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v35,
                                       2uLL);
            if ( TypeFromSuggestionItem < 0 )
              goto LABEL_65;
            v13 = v35[0];
            v25 = L"CT";
            for ( i = 3LL; i != 1; --i )
            {
              v26 = *v25;
              if ( !*v25 )
                break;
              ++v25;
              *v13++ = v26;
            }
            goto LABEL_62;
        }
      }
      else
      {
        if ( v36 == 6 )
        {
          TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                     (__int64)v35,
                                     2uLL);
          if ( TypeFromSuggestionItem < 0 )
            goto LABEL_65;
          v13 = v35[0];
          v23 = L"BH";
          for ( i = 3LL; i != 1; --i )
          {
            v24 = *v23;
            if ( !*v23 )
              break;
            ++v23;
            *v13++ = v24;
          }
          goto LABEL_62;
        }
        if ( (unsigned int)v36 < 2 )
          goto LABEL_67;
        switch ( v36 )
        {
          case 2:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v35,
                                       2uLL);
            if ( TypeFromSuggestionItem < 0 )
              goto LABEL_65;
            v13 = v35[0];
            v21 = L"PP";
            for ( i = 3LL; i != 1; --i )
            {
              v22 = *v21;
              if ( !*v21 )
                break;
              ++v21;
              *v13++ = v22;
            }
            goto LABEL_62;
          case 3:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v35,
                                       2uLL);
            if ( TypeFromSuggestionItem < 0 )
              goto LABEL_65;
            v13 = v35[0];
            v19 = L"FL";
            for ( i = 3LL; i != 1; --i )
            {
              v20 = *v19;
              if ( !*v19 )
                break;
              ++v19;
              *v13++ = v20;
            }
            goto LABEL_62;
          case 4:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v35,
                                       2uLL);
            if ( TypeFromSuggestionItem < 0 )
              goto LABEL_65;
            v13 = v35[0];
            v17 = L"ST";
            for ( i = 3LL; i != 1; --i )
            {
              v18 = *v17;
              if ( !*v17 )
                break;
              ++v17;
              *v13++ = v18;
            }
            goto LABEL_62;
          case 5:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v35,
                                       2uLL);
            if ( TypeFromSuggestionItem < 0 )
              goto LABEL_65;
            v13 = v35[0];
            v14 = L"HT";
            for ( i = 3LL; i != 1; --i )
            {
              v16 = *v14;
              if ( !*v14 )
                break;
              ++v14;
              *v13++ = v16;
            }
            goto LABEL_62;
        }
      }
      TypeFromSuggestionItem = -2147024809;
      goto LABEL_67;
    }
  }
LABEL_68:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
  return (unsigned int)TypeFromSuggestionItem;
}
