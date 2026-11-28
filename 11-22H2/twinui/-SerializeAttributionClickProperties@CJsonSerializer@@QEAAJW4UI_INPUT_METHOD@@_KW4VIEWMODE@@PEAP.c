/*
 * XREFs of ?SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAPEAG@Z @ 0x1801D10D8
 * Callers:
 *     _lambda_6488f53b978baa2638293158811027ee_::operator() @ 0x1801B60BC (_lambda_6488f53b978baa2638293158811027ee_--operator().c)
 * Callees:
 *     McTemplateU0z_EventWriteTransfer @ 0x1800044FC (McTemplateU0z_EventWriteTransfer.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801D06DC (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801D3B0C (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801D3CA0 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_InputMethodToString@CJsonSerializer@@AEAAQEBGW4UI_INPUT_METHOD@@@Z @ 0x1801D40CC (-_InputMethodToString@CJsonSerializer@@AEAAQEBGW4UI_INPUT_METHOD@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1801D4A28 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z @ 0x1801D4B28 (-_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeAttributionClickProperties(
        CJsonSerializer *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  int v9; // ebx
  __int64 v10; // rcx
  const unsigned __int16 *v11; // rax
  double v12; // xmm2_8
  __int64 v13; // rcx
  const unsigned __int16 *v14; // rax
  CJsonSerializer *v15; // rcx
  struct Windows::Data::Json::IJsonObject *v17; // [rsp+20h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-28h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h]

  v17 = 0LL;
  v19 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v9 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
         v19,
         (__int64 *)&v17);
  if ( v9 >= 0 )
  {
    v9 = CJsonSerializer::_CreateAndSetStringValue(a1, L"Name", L"PagePreview", v17);
    if ( v9 >= 0 )
    {
      v11 = (const unsigned __int16 *)CJsonSerializer::_InputMethodToString(v10, a2);
      v9 = CJsonSerializer::_CreateAndSetStringValue(a1, L"Type", v11, v17);
      if ( v9 >= 0 )
      {
        if ( a3 < 0 )
          v12 = (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1))
              + (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1));
        else
          v12 = (double)(int)a3;
        v9 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"TS", v12, v17);
        if ( v9 >= 0 )
        {
          v14 = (const unsigned __int16 *)CJsonSerializer::_ViewmodeToString(v13, a4);
          v9 = CJsonSerializer::_CreateAndSetStringValue(a1, L"ViewMode", v14, v17);
          if ( v9 >= 0 )
          {
            v9 = CJsonSerializer::_StringifyObject(v15, v17, a5);
            if ( v9 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0z_EventWriteTransfer(
                (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
                (__int64)&ConnectedSearch_LogAttributionClickJSONPayload,
                *a5);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v9;
}
