/*
 * XREFs of ?SerializeSearchPaneDismiss@CJsonSerializer@@QEAAJ_K0PEBGPEAPEAG@Z
 * Callers:
 *     _lambda_b0742af1ec53caab66900cd93656325e_::operator()
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall CJsonSerializer::SerializeSearchPaneDismiss(
        CJsonSerializer *this,
        __int64 a2,
        __int64 a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  int v9; // ebx
  double v10; // xmm2_8
  double v11; // xmm2_8
  CJsonSerializer *v12; // rcx
  struct Windows::Data::Json::IJsonObject *v14; // [rsp+20h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]

  v14 = 0LL;
  v16 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v9 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
         v16,
         (__int64 *)&v14);
  if ( v9 >= 0 )
  {
    v9 = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"CI.PaneDismiss", v14);
    if ( v9 >= 0 )
    {
      v10 = a2 < 0
          ? (double)(int)(a2 & 1 | ((unsigned __int64)a2 >> 1)) + (double)(int)(a2 & 1 | ((unsigned __int64)a2 >> 1))
          : (double)(int)a2;
      v9 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TS", v10, v14);
      if ( v9 >= 0 )
      {
        if ( a3 < 0 )
        {
          v11 = (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1))
              + (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1));
        }
        else
        {
          v11 = (double)(int)a3;
        }
        v9 = CJsonSerializer::_CreateAndSetNumberValue(this, L"Duration", v11, v14);
        if ( v9 >= 0 )
        {
          v9 = CJsonSerializer::_CreateAndSetStringValue(this, L"CVID", a4, v14);
          if ( v9 >= 0 )
          {
            v9 = CJsonSerializer::_StringifyObject(
                   v12,
                   (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonObject *, GUID *, CJsonSerializer **))v14,
                   (char **)a5);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v9;
}
