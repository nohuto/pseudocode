/*
 * XREFs of ?_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801D30B0
 * Callers:
 *     ?_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801D33BC (-_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Win.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A5E0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801D016C (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x1801D2E70 (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateAndAddFirstLastVisibleDataToObject@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801D2F54 (-_CreateAndAddFirstLastVisibleDataToObject@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@.c)
 *     ?_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801D33BC (-_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Win.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801D3730 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_OrderedPairToString@CJsonSerializer@@AEAAJJJPEAPEAG@Z @ 0x1801D3B98 (-_OrderedPairToString@CJsonSerializer@@AEAAJJJPEAPEAG@Z.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801D42C0 (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::_CreateAndAddRegionToArray(
        CJsonSerializer *this,
        struct IConnectedSearchRegionInfo *a2,
        __int64 (__fastcall ***a3)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **))
{
  int LastVisibleDataToObject; // edi
  __int64 v7; // rax
  __int64 (__fastcall *v8)(struct IConnectedSearchRegionInfo *, HSTRING_HEADER *); // rbx
  CJsonSerializer *v9; // rcx
  CJsonSerializer *v10; // rcx
  __int64 v11; // rax
  int (__fastcall *v12)(struct IConnectedSearchRegionInfo *, unsigned __int16 **); // rbx
  __int64 v13; // rax
  int (__fastcall *v14)(struct IConnectedSearchRegionInfo *, struct IObjectArray **); // rbx
  CJsonSerializer *v15; // rcx
  struct Windows::Data::Json::IJsonObject *v17; // [rsp+20h] [rbp-69h] BYREF
  struct IObjectArray *v18; // [rsp+28h] [rbp-61h] BYREF
  int v19[2]; // [rsp+30h] [rbp-59h] BYREF
  int v20[2]; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int16 *v21; // [rsp+40h] [rbp-49h] BYREF
  __int64 v22; // [rsp+48h] [rbp-41h]
  __int64 v23; // [rsp+50h] [rbp-39h]
  unsigned __int16 *v24; // [rsp+58h] [rbp-31h] BYREF
  __int64 v25; // [rsp+60h] [rbp-29h]
  __int64 v26; // [rsp+68h] [rbp-21h]
  unsigned __int16 *v27; // [rsp+70h] [rbp-19h] BYREF
  __int64 v28; // [rsp+78h] [rbp-11h]
  __int64 v29; // [rsp+80h] [rbp-9h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-1h] BYREF
  __int64 v31; // [rsp+A0h] [rbp+17h]

  v17 = 0LL;
  v31 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  LastVisibleDataToObject = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                              v31,
                              (__int64 *)&v17);
  if ( LastVisibleDataToObject >= 0 )
  {
    v7 = *(_QWORD *)a2;
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    v8 = *(__int64 (__fastcall **)(struct IConnectedSearchRegionInfo *, HSTRING_HEADER *))(v7 + 24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
    LastVisibleDataToObject = v8(a2, &hstringHeader);
    if ( LastVisibleDataToObject >= 0 )
    {
      LastVisibleDataToObject = CJsonSerializer::_SetTelemetryId(
                                  this,
                                  (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
                                  v17);
      if ( LastVisibleDataToObject >= 0 )
      {
        LastVisibleDataToObject = (*(__int64 (__fastcall **)(struct IConnectedSearchRegionInfo *, int *))(*(_QWORD *)a2 + 48LL))(
                                    a2,
                                    v19);
        if ( LastVisibleDataToObject >= 0 )
        {
          v27 = 0LL;
          v28 = 0LL;
          v29 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
          v28 = -1LL;
          v29 = -1LL;
          LastVisibleDataToObject = CJsonSerializer::_OrderedPairToString(v9, v19[0], v19[1], &v27);
          if ( LastVisibleDataToObject >= 0 )
          {
            LastVisibleDataToObject = CJsonSerializer::_CreateAndSetStringValue(this, L"Offset", v27, v17);
            if ( LastVisibleDataToObject >= 0 )
            {
              LastVisibleDataToObject = (*(__int64 (__fastcall **)(struct IConnectedSearchRegionInfo *, int *))(*(_QWORD *)a2 + 40LL))(
                                          a2,
                                          v20);
              if ( LastVisibleDataToObject >= 0 )
              {
                v24 = 0LL;
                v25 = 0LL;
                v26 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
                v25 = -1LL;
                v26 = -1LL;
                LastVisibleDataToObject = CJsonSerializer::_OrderedPairToString(v10, v20[0], v20[1], &v24);
                if ( LastVisibleDataToObject >= 0 )
                {
                  LastVisibleDataToObject = CJsonSerializer::_CreateAndSetStringValue(this, L"Size", v24, v17);
                  if ( LastVisibleDataToObject >= 0 )
                  {
                    LastVisibleDataToObject = CJsonSerializer::_CreateAndAddFirstLastVisibleDataToObject(this, a2, v17);
                    if ( LastVisibleDataToObject >= 0 )
                    {
                      v11 = *(_QWORD *)a2;
                      v21 = 0LL;
                      v22 = 0LL;
                      v23 = 0LL;
                      v12 = *(int (__fastcall **)(struct IConnectedSearchRegionInfo *, unsigned __int16 **))(v11 + 32);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
                      v22 = -1LL;
                      v23 = -1LL;
                      if ( v12(a2, &v21) >= 0 && v21 )
                        LastVisibleDataToObject = CJsonSerializer::_CreateAndSetStringValue(this, L"Data", v21, v17);
                      v13 = *(_QWORD *)a2;
                      v18 = 0LL;
                      v14 = *(int (__fastcall **)(struct IConnectedSearchRegionInfo *, struct IObjectArray **))(v13 + 56);
                      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v18);
                      if ( v14(a2, &v18) >= 0 )
                        LastVisibleDataToObject = CJsonSerializer::_CreateAndAddRegionsValue(this, v18, v17);
                      if ( LastVisibleDataToObject >= 0 )
                        LastVisibleDataToObject = CJsonSerializer::_AddObjectToArray(
                                                    v15,
                                                    (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonObject *, GUID *, __int64 *))v17,
                                                    a3);
                      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v18);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
                    }
                  }
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
              }
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  return (unsigned int)LastVisibleDataToObject;
}
