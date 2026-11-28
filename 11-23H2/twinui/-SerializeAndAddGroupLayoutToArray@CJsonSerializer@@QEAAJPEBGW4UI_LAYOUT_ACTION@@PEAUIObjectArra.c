/*
 * XREFs of ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801D0384
 * Callers:
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x1801D7530 (-EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801D016C (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801D02C0 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x1801D2E70 (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateAndSetArrayValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonArray@Json@Data@Windows@@PEAUIJsonObject@345@@Z @ 0x1801D34D8 (-_CreateAndSetArrayValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonArray@Json@Data@Windows@@PEAUIJsonOb.c)
 *     ?_CreateBaseMergeUpdate@CJsonSerializer@@AEAAJPEBGW4UI_LAYOUT_ACTION@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801D38FC (-_CreateBaseMergeUpdate@CJsonSerializer@@AEAAJPEBGW4UI_LAYOUT_ACTION@@PEAPEAUIJsonObject@Json@Da.c)
 *     ?_SetBasicEventValues@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801D426C (-_SetBasicEventValues@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?GetTelemetryIdFromLocalType@@YAJW4UI_LOCAL_RESULT_TYPE@@_NPEAPEAG@Z @ 0x1804093AC (-GetTelemetryIdFromLocalType@@YAJW4UI_LOCAL_RESULT_TYPE@@_NPEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeAndAddGroupLayoutToArray(
        CJsonSerializer *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        struct Windows::Data::Json::IJsonArray *a5)
{
  int EmptyJsonArray; // ebx
  CJsonSerializer *v8; // rcx
  unsigned int v9; // edi
  CJsonSerializer *v10; // rcx
  __int64 v11; // rax
  __int64 (__fastcall *v12)(__int64 *, _QWORD, GUID *, __int64 *); // rbx
  __int64 v13; // rdx
  const unsigned __int16 *v14; // rdx
  CJsonSerializer *v15; // rcx
  CJsonSerializer *v16; // rcx
  __int64 v18; // [rsp+30h] [rbp-41h] BYREF
  struct Windows::Data::Json::IJsonArray *v19; // [rsp+38h] [rbp-39h] BYREF
  struct Windows::Data::Json::IJsonObject *v20; // [rsp+40h] [rbp-31h] BYREF
  struct Windows::Data::Json::IJsonObject *v21; // [rsp+48h] [rbp-29h] BYREF
  unsigned int v22; // [rsp+50h] [rbp-21h] BYREF
  int v23; // [rsp+54h] [rbp-1Dh] BYREF
  unsigned int v24; // [rsp+58h] [rbp-19h] BYREF
  unsigned __int16 *v25; // [rsp+60h] [rbp-11h] BYREF
  __int64 v26; // [rsp+68h] [rbp-9h]
  __int64 v27; // [rsp+70h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+7h] BYREF
  __int64 v29; // [rsp+90h] [rbp+1Fh]

  v20 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  EmptyJsonArray = CJsonSerializer::_CreateBaseMergeUpdate(a1, L"Charm,102.1", 2LL, &v20);
  if ( EmptyJsonArray >= 0 )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
    EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v8, &v19);
    if ( EmptyJsonArray >= 0 )
    {
      v9 = 0;
      EmptyJsonArray = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a4 + 24))(a4, &v22);
      if ( EmptyJsonArray >= 0 )
      {
        while ( v9 < v22 )
        {
          v11 = *a4;
          v18 = 0LL;
          v12 = *(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v11 + 32);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
          EmptyJsonArray = v12(a4, v9, &GUID_d7861d14_42f7_41f5_8068_bc5d23fc6415, &v18);
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 40LL))(v18, &v23);
            if ( EmptyJsonArray >= 0 )
            {
              if ( v23 )
              {
                EmptyJsonArray = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v24);
                if ( EmptyJsonArray >= 0 )
                {
                  v25 = 0LL;
                  v26 = 0LL;
                  v27 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
                  v26 = -1LL;
                  v27 = -1LL;
                  EmptyJsonArray = GetTelemetryIdFromLocalType(v24, v13, &v25);
                  if ( EmptyJsonArray >= 0 )
                  {
                    v21 = 0LL;
                    v29 = 0LL;
                    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                      &hstringHeader,
                      L"Windows.Data.Json.JsonObject",
                      0x1Du,
                      0x1Cu);
                    EmptyJsonArray = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                                       v29,
                                       (__int64 *)&v21);
                    if ( EmptyJsonArray >= 0 )
                    {
                      EmptyJsonArray = CJsonSerializer::_SetBasicEventValues(a1, v14, v25, v21);
                      if ( EmptyJsonArray >= 0 )
                        EmptyJsonArray = CJsonSerializer::_AddObjectToArray(v15, v21, v19);
                    }
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
                }
              }
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
          ++v9;
          if ( EmptyJsonArray < 0 )
            goto LABEL_19;
        }
        if ( v22 )
          EmptyJsonArray = CJsonSerializer::_CreateAndSetArrayValue(v10, L"L", v19, v20);
      }
    }
LABEL_19:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
    if ( EmptyJsonArray >= 0 )
      EmptyJsonArray = CJsonSerializer::_AddObjectToArray(v16, v20, a5);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  return (unsigned int)EmptyJsonArray;
}
