/*
 * XREFs of ?SerializeTemplateRequestInfo@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z
 * Callers:
 *     _lambda_deeaa8ff0e3dab22cb197727c862402d_::operator()
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     McTemplateU0z_EventWriteTransfer
 */

__int64 __fastcall CJsonSerializer::SerializeTemplateRequestInfo(
        CJsonSerializer *this,
        __int64 a2,
        const unsigned __int16 *a3,
        char **a4)
{
  int v8; // ebx
  double v9; // xmm2_8
  CJsonSerializer *v10; // rcx
  struct Windows::Data::Json::IJsonObject *v12; // [rsp+20h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-50h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h]

  *a4 = 0LL;
  v12 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
         v14,
         (__int64 *)&v12);
  if ( v8 >= 0 )
  {
    v8 = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"CI.TemplateReq", v12);
    if ( v8 >= 0 )
    {
      if ( a2 < 0 )
      {
        v9 = (double)(int)(a2 & 1 | ((unsigned __int64)a2 >> 1)) + (double)(int)(a2 & 1 | ((unsigned __int64)a2 >> 1));
      }
      else
      {
        v9 = (double)(int)a2;
      }
      v8 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TS", v9, v12);
      if ( v8 >= 0 )
      {
        v8 = CJsonSerializer::_CreateAndSetStringValue(this, L"TN", a3, v12);
        if ( v8 >= 0 )
        {
          v8 = CJsonSerializer::_StringifyObject(
                 v10,
                 (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonObject *, GUID *, CJsonSerializer **))v12,
                 a4);
          if ( v8 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            McTemplateU0z_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &ConnectedSearch_LogTemplateRequestJSONPayload,
              (const wchar_t *)*a4);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v8;
}
