/*
 * XREFs of ?_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z
 * Callers:
 *     ?SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@0PEAUIJsonArray@Json@Data@Windows@@@Z
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z
 *     ?_CreateAndSetArrayValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonArray@Json@Data@Windows@@PEAUIJsonObject@345@@Z
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall CJsonSerializer::_SerializeAndAddItemLayoutBoxToArray(
        CJsonSerializer *this,
        LoggerHelpers *a2,
        struct ISuggestionLayoutItem *a3,
        __int64 (__fastcall ***a4)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **))
{
  int EmptyJsonArray; // ebx
  CJsonSerializer *v9; // rcx
  CJsonSerializer *v10; // rcx
  CJsonSerializer *v11; // rcx
  struct Windows::Data::Json::IJsonObject *v13; // [rsp+20h] [rbp-48h] BYREF
  struct Windows::Data::Json::IJsonArray *v14; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+48h] [rbp-20h]

  v13 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  EmptyJsonArray = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                     v16,
                     (__int64 *)&v13);
  if ( EmptyJsonArray >= 0 )
  {
    EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"L.Box", v13);
    if ( EmptyJsonArray >= 0 )
    {
      EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"Region", L"Entity", v13);
      if ( EmptyJsonArray >= 0 )
      {
        v14 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
        EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v9, &v14);
        if ( EmptyJsonArray >= 0 )
        {
          EmptyJsonArray = CJsonSerializer::_SerializeAndAddItemLayoutUrlToArray(
                             this,
                             a2,
                             a3,
                             (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **))v14);
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = CJsonSerializer::_CreateAndSetArrayValue(
                               v10,
                               L"L",
                               (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonArray *, GUID *, __int64 *))v14,
                               v13);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
        if ( EmptyJsonArray >= 0 )
        {
          EmptyJsonArray = CJsonSerializer::_AddObjectToArray(
                             v11,
                             (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonObject *, GUID *, __int64 *))v13,
                             a4);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  return (unsigned int)EmptyJsonArray;
}
