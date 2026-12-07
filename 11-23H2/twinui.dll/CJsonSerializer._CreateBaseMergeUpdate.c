/*
 * XREFs of ?_CreateBaseMergeUpdate@CJsonSerializer@@AEAAJPEBGW4UI_LAYOUT_ACTION@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z
 * Callers:
 *     ?_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION@@_N@Z
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@0PEAUIJsonArray@Json@Data@Windows@@@Z
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall CJsonSerializer::_CreateBaseMergeUpdate(
        CJsonSerializer *a1,
        const unsigned __int16 *a2,
        int a3,
        struct Windows::Data::Json::IJsonObject **a4)
{
  int v8; // ebx
  int v9; // edi
  double v10; // xmm2_8
  int v11; // eax
  struct Windows::Data::Json::IJsonObject *v12; // rax
  struct Windows::Data::Json::IJsonObject *v14; // [rsp+20h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]

  *a4 = 0LL;
  v14 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
         v16,
         (__int64 *)&v14);
  if ( v8 >= 0 )
  {
    v8 = CJsonSerializer::_CreateAndSetStringValue(a1, L"T", L"L.MergeUpdate", v14);
    if ( v8 >= 0 )
    {
      v8 = CJsonSerializer::_SetTelemetryId(a1, a2, v14);
      if ( v8 >= 0 )
      {
        if ( a3 )
        {
          v9 = a3 - 1;
          if ( v9 )
          {
            if ( v9 != 1 )
            {
              v8 = -2147418113;
              goto LABEL_14;
            }
            v10 = DOUBLE_1_0;
          }
          else
          {
            v10 = 0.0;
          }
          v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"V", v10, v14);
        }
        else
        {
          v11 = CJsonSerializer::_CreateAndSetStringValue(a1, L"S", L"Removed", v14);
        }
        v8 = v11;
        if ( v11 >= 0 )
        {
          v12 = v14;
          v14 = 0LL;
          *a4 = v12;
        }
      }
    }
  }
LABEL_14:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v8;
}
