/*
 * XREFs of ?SerializeTemplateError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAPEAG@Z @ 0x1801D2E3C
 * Callers:
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801D8190 (-_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@D.c)
 * Callees:
 *     McTemplateU0z_EventWriteTransfer @ 0x1800044FC (McTemplateU0z_EventWriteTransfer.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801D06DC (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801D3B0C (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801D3CA0 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801D4830 (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1801D4A28 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeTemplateError(
        CJsonSerializer *this,
        __int64 a2,
        __int64 a3,
        const unsigned __int16 *a4,
        int a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned __int16 **a8)
{
  int v12; // ebx
  double v13; // xmm2_8
  double v14; // xmm2_8
  CJsonSerializer *v15; // rcx
  struct Windows::Data::Json::IJsonObject *v17; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 *v18; // [rsp+28h] [rbp-40h]
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF
  __int64 v20; // [rsp+48h] [rbp-20h]

  v18 = a7;
  *a8 = 0LL;
  v17 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v12 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v20,
          (__int64 *)&v17);
  if ( v12 >= 0 )
  {
    v12 = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"CI.TemplateError", v17);
    if ( v12 >= 0 )
    {
      v12 = CJsonSerializer::_CreateAndSetStringValue(this, L"Template", a4, v17);
      if ( v12 >= 0 )
      {
        v12 = CJsonSerializer::_CreateAndSetNumberValue(this, L"EN", (double)a5, v17);
        if ( v12 >= 0 )
        {
          v12 = CJsonSerializer::_CreateAndSetStringValue(this, L"TraceID", v18, v17);
          if ( v12 >= 0 )
          {
            v12 = CJsonSerializer::_SetTelemetryId(this, a6, v17);
            if ( v12 >= 0 )
            {
              v13 = a2 < 0
                  ? (double)(int)(a2 & 1 | ((unsigned __int64)a2 >> 1))
                  + (double)(int)(a2 & 1 | ((unsigned __int64)a2 >> 1))
                  : (double)(int)a2;
              v12 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TS", v13, v17);
              if ( v12 >= 0 )
              {
                if ( a3 < 0 )
                  v14 = (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1))
                      + (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1));
                else
                  v14 = (double)(int)a3;
                v12 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TSD", v14, v17);
                if ( v12 >= 0 )
                {
                  v12 = CJsonSerializer::_StringifyObject(v15, v17, a8);
                  if ( v12 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                    McTemplateU0z_EventWriteTransfer(
                      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
                      (__int64)&ConnectedSearch_LogHttpErrorJSONPayload,
                      *a8);
                }
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v12;
}
