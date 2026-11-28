/*
 * XREFs of ?SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801D1BE0
 * Callers:
 *     _lambda_69087fb770e945906c609f47b2396c0c_::operator() @ 0x1801B5D18 (_lambda_69087fb770e945906c609f47b2396c0c_--operator().c)
 * Callees:
 *     McTemplateU0z_EventWriteTransfer @ 0x1800044FC (McTemplateU0z_EventWriteTransfer.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801D016C (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801D359C (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801D3730 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801D43A8 (-_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1801D44B8 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z @ 0x1801D45B8 (-_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeModeChangeEvent(
        CJsonSerializer *a1,
        __int64 a2,
        unsigned int a3,
        struct IViewportData *a4,
        unsigned __int16 **a5)
{
  int v9; // ebx
  double v10; // xmm2_8
  __int64 v11; // rcx
  const unsigned __int16 *v12; // rax
  CJsonSerializer *v13; // rcx
  struct Windows::Data::Json::IJsonObject *v15; // [rsp+20h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h]

  v15 = 0LL;
  v17 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v9 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
         v17,
         (__int64 *)&v15);
  if ( v9 >= 0 )
  {
    v9 = CJsonSerializer::_CreateAndSetStringValue(a1, L"T", L"CI.ModeChange", v15);
    if ( v9 >= 0 )
    {
      if ( a2 < 0 )
        v10 = (double)(int)(a2 & 1 | ((unsigned __int64)a2 >> 1)) + (double)(int)(a2 & 1 | ((unsigned __int64)a2 >> 1));
      else
        v10 = (double)(int)a2;
      v9 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"TS", v10, v15);
      if ( v9 >= 0 )
      {
        v12 = (const unsigned __int16 *)CJsonSerializer::_ViewmodeToString(v11, a3);
        v9 = CJsonSerializer::_CreateAndSetStringValue(a1, L"ViewMode", v12, v15);
        if ( v9 >= 0 )
        {
          v9 = CJsonSerializer::_SetViewport(a1, a4, v15);
          if ( v9 >= 0 )
          {
            v9 = CJsonSerializer::_StringifyObject(v13, v15, a5);
            if ( v9 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0z_EventWriteTransfer(
                (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
                (__int64)&ConnectedSearch_LogModeChangeJSONPayload,
                *a5);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v9;
}
