/*
 * XREFs of ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x1801D5D24
 * Callers:
 *     _lambda_2db3897e18f161b6a2109038c2a61c3c_::operator() @ 0x1801B51A0 (_lambda_2db3897e18f161b6a2109038c2a61c3c_--operator().c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x1801BD400 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z.c)
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801D3FBC (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003E164 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1801D5558 (-GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1801D6158 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 */

__int64 __fastcall LoggerHelpers::GetTelemetryIdFromSuggestionItem(
        LoggerHelpers *this,
        unsigned __int16 *a2,
        struct IItem *a3,
        unsigned __int16 **a4)
{
  int TypeFromSuggestionItem; // edi
  int v8; // esi
  PWSTR v9; // rdx
  const wchar_t *v10; // r8
  __int64 v11; // rcx
  wchar_t v12; // ax
  const wchar_t *v13; // r8
  __int64 v14; // rcx
  wchar_t v15; // ax
  const wchar_t *v16; // r8
  __int64 v17; // rcx
  wchar_t v18; // ax
  const wchar_t *v19; // r8
  __int64 v20; // rcx
  wchar_t v21; // ax
  const wchar_t *v22; // r8
  __int64 v23; // rcx
  wchar_t v24; // ax
  const wchar_t *v25; // r8
  __int64 v26; // rcx
  wchar_t v27; // ax
  const wchar_t *v28; // r8
  __int64 v29; // rcx
  wchar_t v30; // ax
  const wchar_t *v31; // r8
  __int64 v32; // rcx
  wchar_t v33; // ax
  unsigned __int16 **v34; // r9
  const wchar_t *v35; // r8
  __int64 v36; // rcx
  wchar_t v37; // ax
  PWSTR v39[4]; // [rsp+20h] [rbp-20h] BYREF
  int v40; // [rsp+80h] [rbp+40h] BYREF

  *(_QWORD *)a3 = 0LL;
  TypeFromSuggestionItem = LoggerHelpers::GetTypeFromSuggestionItem(
                             this,
                             a2,
                             (struct IItem *)&v40,
                             (enum LoggerHelpers::SuggestionType *)a4);
  if ( TypeFromSuggestionItem >= 0 )
  {
    v8 = v40;
    memset(v39, 0, 24);
    if ( v40 > 6 )
    {
      if ( v40 == 7 )
      {
        TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                   (__int64)v39,
                                   0x10uLL);
        if ( TypeFromSuggestionItem >= 0 )
        {
          v9 = v39[0];
          v35 = L"Charm.Local,21.1";
          v36 = 17LL;
          while ( --v36 )
          {
            v37 = *v35;
            if ( !*v35 )
              break;
            ++v35;
            *v9++ = v37;
          }
          goto LABEL_61;
        }
        goto LABEL_62;
      }
      if ( v40 != 8 )
      {
        switch ( v40 )
        {
          case 9:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v39,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              v9 = v39[0];
              v31 = L"Charm.Local,23.1";
              v32 = 17LL;
              while ( --v32 )
              {
                v33 = *v31;
                if ( !*v31 )
                  break;
                ++v31;
                *v9++ = v33;
              }
              goto LABEL_61;
            }
            goto LABEL_62;
          case 10:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v39,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              v9 = v39[0];
              v28 = L"Charm.Local,24.1";
              v29 = 17LL;
              while ( --v29 )
              {
                v30 = *v28;
                if ( !*v28 )
                  break;
                ++v28;
                *v9++ = v30;
              }
              goto LABEL_61;
            }
            goto LABEL_62;
          case 11:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v39,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              v9 = v39[0];
              v25 = L"Charm.Local,25.1";
              v26 = 17LL;
              while ( --v26 )
              {
                v27 = *v25;
                if ( !*v25 )
                  break;
                ++v25;
                *v9++ = v27;
              }
              goto LABEL_61;
            }
            goto LABEL_62;
        }
        goto LABEL_39;
      }
    }
    else
    {
      if ( v40 == 6 )
      {
        TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                   (__int64)v39,
                                   0x10uLL);
        if ( TypeFromSuggestionItem >= 0 )
        {
          v9 = v39[0];
          v22 = L"Charm.Local,20.1";
          v23 = 17LL;
          while ( --v23 )
          {
            v24 = *v22;
            if ( !*v22 )
              break;
            ++v22;
            *v9++ = v24;
          }
          goto LABEL_61;
        }
        goto LABEL_62;
      }
      if ( (unsigned int)v40 >= 2 )
      {
        switch ( v40 )
        {
          case 2:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v39,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              v9 = v39[0];
              v19 = L"Charm.Local,16.1";
              v20 = 17LL;
              while ( --v20 )
              {
                v21 = *v19;
                if ( !*v19 )
                  break;
                ++v19;
                *v9++ = v21;
              }
              goto LABEL_61;
            }
            goto LABEL_62;
          case 3:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v39,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              v9 = v39[0];
              v16 = L"Charm.Local,17.1";
              v17 = 17LL;
              while ( --v17 )
              {
                v18 = *v16;
                if ( !*v16 )
                  break;
                ++v16;
                *v9++ = v18;
              }
              goto LABEL_61;
            }
            goto LABEL_62;
          case 4:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v39,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              v9 = v39[0];
              v13 = L"Charm.Local,18.1";
              v14 = 17LL;
              while ( --v14 )
              {
                v15 = *v13;
                if ( !*v13 )
                  break;
                ++v13;
                *v9++ = v15;
              }
              goto LABEL_61;
            }
LABEL_62:
            if ( TypeFromSuggestionItem >= 0 )
            {
              *(PWSTR *)a3 = v39[0];
              memset(v39, 0, 24);
              if ( a4 )
                *(_DWORD *)a4 = v8;
            }
            goto LABEL_65;
          case 5:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v39,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              v9 = v39[0];
              v10 = L"Charm.Local,19.1";
              v11 = 17LL;
              while ( --v11 )
              {
                v12 = *v10;
                if ( !*v10 )
                  break;
                ++v10;
                *v9++ = v12;
              }
LABEL_61:
              *v9 = 0;
              v39[1] = (PWSTR)16;
              goto LABEL_62;
            }
            goto LABEL_62;
        }
LABEL_39:
        TypeFromSuggestionItem = -2147024809;
LABEL_65:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v39);
        return (unsigned int)TypeFromSuggestionItem;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v39);
    v39[1] = (PWSTR)-1LL;
    v39[2] = (PWSTR)-1LL;
    TypeFromSuggestionItem = LoggerHelpers::GetPropStringFromItem(
                               (LoggerHelpers *)a2,
                               (struct IItem *)&PKEY_ConnectedSearch_TelemetryId,
                               v39,
                               v34);
    goto LABEL_62;
  }
  return (unsigned int)TypeFromSuggestionItem;
}
