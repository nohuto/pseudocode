/*
 * XREFs of ?SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z
 * Callers:
 *     _lambda_69087fb770e945906c609f47b2396c0c_::operator()
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z
 *     ?_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     McTemplateU0z_EventWriteTransfer
 */

__int64 __fastcall CJsonSerializer::SerializeModeChangeEvent(
        CJsonSerializer *a1,
        __int64 a2,
        int a3,
        struct IViewportData *a4,
        char **a5)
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
      {
        v10 = (double)(int)(a2 & 1 | ((unsigned __int64)a2 >> 1)) + (double)(int)(a2 & 1 | ((unsigned __int64)a2 >> 1));
      }
      else
      {
        v10 = (double)(int)a2;
      }
      v9 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"TS", v10, v15);
      if ( v9 >= 0 )
      {
        v12 = CJsonSerializer::_ViewmodeToString(v11, a3);
        v9 = CJsonSerializer::_CreateAndSetStringValue(a1, L"ViewMode", v12, v15);
        if ( v9 >= 0 )
        {
          v9 = CJsonSerializer::_SetViewport(a1, a4, v15);
          if ( v9 >= 0 )
          {
            v9 = CJsonSerializer::_StringifyObject(
                   v13,
                   (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonObject *, GUID *, CJsonSerializer **))v15,
                   a5);
            if ( v9 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            {
              McTemplateU0z_EventWriteTransfer(
                &MICROSOFT_TWINUI_PUBLISHER_Context,
                &ConnectedSearch_LogModeChangeJSONPayload,
                (const wchar_t *)*a5);
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v9;
}
