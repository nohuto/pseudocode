/*
 * XREFs of ?_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801B82A8
 * Callers:
 *     ?SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@0PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801B4B4C (-SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801B46BC (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801B4810 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x1801B73C0 (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateAndSetArrayValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonArray@Json@Data@Windows@@PEAUIJsonObject@345@@Z @ 0x1801B7A28 (-_CreateAndSetArrayValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonArray@Json@Data@Windows@@PEAUIJsonOb.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801B7C80 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801B850C (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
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
    EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, (const WCHAR *)L"T", (const WCHAR *)L"L.Box", v13);
    if ( EmptyJsonArray >= 0 )
    {
      EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(
                         this,
                         (const WCHAR *)L"Region",
                         (const WCHAR *)L"Entity",
                         v13);
      if ( EmptyJsonArray >= 0 )
      {
        v14 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
        EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v9, &v14);
        if ( EmptyJsonArray >= 0 )
        {
          EmptyJsonArray = CJsonSerializer::_SerializeAndAddItemLayoutUrlToArray(this, a2, a3, v14);
          if ( EmptyJsonArray >= 0 )
            EmptyJsonArray = CJsonSerializer::_CreateAndSetArrayValue(
                               v10,
                               (const WCHAR *)L"L",
                               (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonArray *, GUID *, __int64 *))v14,
                               v13);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
        if ( EmptyJsonArray >= 0 )
          EmptyJsonArray = CJsonSerializer::_AddObjectToArray(
                             v11,
                             (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonObject *, GUID *, __int64 *))v13,
                             a4);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  return (unsigned int)EmptyJsonArray;
}
