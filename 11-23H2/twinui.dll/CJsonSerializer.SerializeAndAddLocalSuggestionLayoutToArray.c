/*
 * XREFs of ?SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@0PEAUIJsonArray@Json@Data@Windows@@@Z
 * Callers:
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z
 * Callees:
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z
 *     ?_CreateAndSetArrayValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonArray@Json@Data@Windows@@PEAUIJsonObject@345@@Z
 *     ?_CreateBaseMergeUpdate@CJsonSerializer@@AEAAJPEBGW4UI_LAYOUT_ACTION@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CJsonSerializer::SerializeAndAddLocalSuggestionLayoutToArray(
        CJsonSerializer *a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        __int64 *a4,
        LoggerHelpers *a5,
        struct Windows::Data::Json::IJsonArray *a6)
{
  int EmptyJsonArray; // ebx
  CJsonSerializer *v10; // rcx
  unsigned int v11; // edi
  CJsonSerializer *v12; // rcx
  __int64 v13; // rax
  __int64 (__fastcall *v14)(__int64 *, _QWORD, GUID *, struct ISuggestionLayoutItem **); // rbx
  CJsonSerializer *v15; // rcx
  struct Windows::Data::Json::IJsonArray *v17; // [rsp+30h] [rbp-20h] BYREF
  struct Windows::Data::Json::IJsonObject *v18; // [rsp+38h] [rbp-18h] BYREF
  struct ISuggestionLayoutItem *v19[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v20; // [rsp+80h] [rbp+30h] BYREF

  v20 = a3;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  EmptyJsonArray = CJsonSerializer::_CreateBaseMergeUpdate(a1, a2, 2, &v18);
  if ( EmptyJsonArray >= 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v10, &v17);
    if ( EmptyJsonArray >= 0 )
    {
      v11 = 0;
      EmptyJsonArray = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a4 + 24))(a4, &v20);
      if ( EmptyJsonArray >= 0 )
      {
        while ( v11 < v20 )
        {
          v13 = *a4;
          v19[0] = 0LL;
          v14 = *(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, struct ISuggestionLayoutItem **))(v13 + 32);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v19);
          EmptyJsonArray = v14(a4, v11, &GUID_f095bb3f_8acc_4200_9ae8_254f5475c877, v19);
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = CJsonSerializer::_SerializeAndAddItemLayoutBoxToArray(
                               a1,
                               a5,
                               v19[0],
                               (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **))v17);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v19);
          ++v11;
          if ( EmptyJsonArray < 0 )
          {
            goto LABEL_10;
          }
        }
        EmptyJsonArray = CJsonSerializer::_CreateAndSetArrayValue(
                           v12,
                           L"L",
                           (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonArray *, GUID *, __int64 *))v17,
                           v18);
      }
    }
LABEL_10:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    if ( EmptyJsonArray >= 0 )
    {
      EmptyJsonArray = CJsonSerializer::_AddObjectToArray(
                         v15,
                         (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonObject *, GUID *, __int64 *))v18,
                         (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **))a6);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  return (unsigned int)EmptyJsonArray;
}
