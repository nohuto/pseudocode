/*
 * XREFs of ?SerializeLocalWeightInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@NPEAPEAG@Z @ 0x1801B5E78
 * Callers:
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::operator() @ 0x180199790 (_lambda_08dcb6601af1a7513701b4ad78028994_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801B46BC (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801B4810 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x1801B72A0 (-StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x1801B73C0 (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801B7AEC (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1801B7BBC (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801B7C80 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeLocalWeightInfo(
        CJsonSerializer *this,
        struct IObjectArray *a2,
        double a3,
        unsigned __int16 **a4)
{
  CJsonSerializer *v7; // rcx
  int EmptyJsonArray; // ebx
  unsigned int v9; // esi
  CJsonSerializer *v10; // rcx
  struct IObjectArrayVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rbx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, HSTRING_HEADER *); // rdi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, struct Windows::Data::Json::IJsonObject **); // rdi
  CJsonSerializer *v17; // rcx
  CJsonSerializer *v18; // rcx
  struct Windows::Data::Json::IJsonObject *v20; // [rsp+38h] [rbp-39h] BYREF
  __int64 v21; // [rsp+40h] [rbp-31h] BYREF
  struct Windows::Data::Json::IJsonArray *v22; // [rsp+48h] [rbp-29h] BYREF
  struct Windows::Data::Json::IJsonObject *v23; // [rsp+50h] [rbp-21h] BYREF
  unsigned int v24; // [rsp+58h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-11h] BYREF
  __int64 v26; // [rsp+78h] [rbp+7h]

  *a4 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
  EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v7, &v22);
  if ( EmptyJsonArray >= 0 )
  {
    v20 = 0LL;
    v26 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Data.Json.JsonObject",
      0x1Du,
      0x1Cu);
    EmptyJsonArray = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                       v26,
                       (__int64 *)&v20);
    if ( EmptyJsonArray >= 0 )
    {
      EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"D.LocalContents", v20);
      if ( EmptyJsonArray >= 0 )
      {
        EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"Service", L"Bing", v20);
        if ( EmptyJsonArray >= 0 )
        {
          EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"Scenario", L"LocalContentRanking", v20);
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = CJsonSerializer::_CreateAndSetNumberValue(this, L"SizeThreshold", a3, v20);
            if ( EmptyJsonArray >= 0 )
            {
              v9 = 0;
              EmptyJsonArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))a2->lpVtbl->GetCount)(
                                 a2,
                                 &v24);
              if ( EmptyJsonArray >= 0 )
              {
                while ( v9 < v24 )
                {
                  lpVtbl = a2->lpVtbl;
                  v21 = 0LL;
                  GetAt = lpVtbl->GetAt;
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
                  EmptyJsonArray = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
                                     a2,
                                     v9,
                                     &GUID_bfd28008_b2a5_48bb_b0dc_a54de4d003e0,
                                     &v21);
                  if ( EmptyJsonArray >= 0 )
                  {
                    v13 = v21;
                    memset(&hstringHeader, 0, sizeof(hstringHeader));
                    v14 = *(__int64 (__fastcall **)(__int64, HSTRING_HEADER *))(*(_QWORD *)v21 + 24LL);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                    EmptyJsonArray = v14(v13, &hstringHeader);
                    if ( EmptyJsonArray >= 0 )
                    {
                      v15 = v21;
                      v23 = 0LL;
                      v16 = *(__int64 (__fastcall **)(__int64, struct Windows::Data::Json::IJsonObject **))(*(_QWORD *)v21 + 32LL);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
                      EmptyJsonArray = v16(v15, &v23);
                      if ( EmptyJsonArray >= 0 )
                        EmptyJsonArray = CJsonSerializer::_CreateAndSetObjectValue(
                                           v17,
                                           (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
                                           v23,
                                           v20);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                  }
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
                  ++v9;
                  if ( EmptyJsonArray < 0 )
                    goto LABEL_19;
                }
                EmptyJsonArray = CJsonSerializer::_AddObjectToArray(v10, v20, v22);
                if ( EmptyJsonArray >= 0 )
                  EmptyJsonArray = CJsonSerializer::StringifyJsonArray(v18, v22, a4);
              }
            }
          }
        }
      }
    }
LABEL_19:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
  return (unsigned int)EmptyJsonArray;
}
