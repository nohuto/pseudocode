/*
 * XREFs of ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801B9AAC
 * Callers:
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::operator() @ 0x18019A07C (_lambda_5a12ce77cac226cc097894d01f19b331_--operator().c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x1801B8F94 (-SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801B93E4 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1801B9938 (-GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1801B9FC4 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 */

__int64 __fastcall LoggerHelpers::GetQSFromSuggestionAtIndex(
        LoggerHelpers *this,
        const unsigned __int16 *a2,
        struct IObjectArray *a3,
        PWSTR *a4)
{
  __int64 v5; // rax
  unsigned int v7; // edi
  __int64 (__fastcall *v9)(const unsigned __int16 *, _QWORD, GUID *, LoggerHelpers **); // rbx
  int TypeFromSuggestionItem; // edi
  enum LoggerHelpers::SuggestionType *v11; // r9
  unsigned __int16 **v12; // r9
  const unsigned __int16 *v13; // rdx
  PWSTR v14; // rax
  PWSTR v16[4]; // [rsp+30h] [rbp-20h] BYREF
  int v17; // [rsp+88h] [rbp+38h] BYREF
  LoggerHelpers *v18; // [rsp+98h] [rbp+48h] BYREF

  *a4 = 0LL;
  v5 = *(_QWORD *)a2;
  v18 = 0LL;
  v7 = (unsigned int)a3;
  v9 = *(__int64 (__fastcall **)(const unsigned __int16 *, _QWORD, GUID *, LoggerHelpers **))(v5 + 32);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  TypeFromSuggestionItem = v9(a2, v7, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v18);
  if ( TypeFromSuggestionItem >= 0 )
  {
    TypeFromSuggestionItem = LoggerHelpers::GetTypeFromSuggestionItem(
                               this,
                               (const unsigned __int16 *)v18,
                               (struct IItem *)&v17,
                               v11);
    if ( TypeFromSuggestionItem >= 0 )
    {
      memset(v16, 0, 24);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
      v16[1] = (PWSTR)-1LL;
      v16[2] = (PWSTR)-1LL;
      TypeFromSuggestionItem = LoggerHelpers::GetPropStringFromItem(
                                 v18,
                                 (struct IItem *)&PKEY_ConnectedSearch_QsCode,
                                 v16,
                                 v12);
      if ( TypeFromSuggestionItem >= 0 )
      {
LABEL_28:
        v14 = v16[0];
        memset(v16, 0, 24);
        *a4 = v14;
        goto LABEL_29;
      }
      if ( v17 > 6 )
      {
        switch ( v17 )
        {
          case 7:
            v13 = L"SI";
            break;
          case 8:
            goto LABEL_29;
          case 9:
            v13 = L"MU";
            break;
          case 10:
            v13 = L"IS";
            break;
          case 11:
            v13 = L"CT";
            break;
          default:
            goto LABEL_22;
        }
      }
      else if ( v17 == 6 )
      {
        v13 = L"BH";
      }
      else
      {
        if ( v17 < 0 )
          goto LABEL_22;
        if ( v17 <= 1 )
          goto LABEL_29;
        switch ( v17 )
        {
          case 2:
            v13 = L"PP";
            break;
          case 3:
            v13 = L"FL";
            break;
          case 4:
            v13 = L"ST";
            break;
          case 5:
            v13 = L"HT";
            break;
          default:
LABEL_22:
            TypeFromSuggestionItem = -2147024809;
            goto LABEL_29;
        }
      }
      TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                 (__int64)v16,
                                 v13,
                                 0xFFFFFFFFFFFFFFFFuLL);
      if ( TypeFromSuggestionItem >= 0 )
        goto LABEL_28;
LABEL_29:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  return (unsigned int)TypeFromSuggestionItem;
}
