/*
 * XREFs of ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801D0E38
 * Callers:
 *     _lambda_2db3897e18f161b6a2109038c2a61c3c_::operator() @ 0x1801B51A0 (_lambda_2db3897e18f161b6a2109038c2a61c3c_--operator().c)
 *     _lambda_9e95779234f678582c27d3c2640c6fa8_::operator() @ 0x1801B632C (_lambda_9e95779234f678582c27d3c2640c6fa8_--operator().c)
 *     _lambda_c44191c7fb058a798059f33641c0cff9_::operator() @ 0x1801B6EDC (_lambda_c44191c7fb058a798059f33641c0cff9_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801D016C (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801D359C (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801D3730 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_InputMethodToString@CJsonSerializer@@AEAAQEBGW4UI_INPUT_METHOD@@@Z @ 0x1801D3B5C (-_InputMethodToString@CJsonSerializer@@AEAAQEBGW4UI_INPUT_METHOD@@@Z.c)
 *     ?_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801D43A8 (-_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1801D44B8 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z @ 0x1801D45B8 (-_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z.c)
 *     McTemplateU0qqxz_EventWriteTransfer @ 0x1801D4600 (McTemplateU0qqxz_EventWriteTransfer.c)
 */

__int64 __fastcall CJsonSerializer::SerializeClickEventProperties(
        CJsonSerializer *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        struct IViewportData *a5,
        unsigned __int16 **a6)
{
  __int64 v10; // rcx
  int v11; // ebx
  const unsigned __int16 *v12; // rax
  double v13; // xmm2_8
  __int64 v14; // rcx
  const unsigned __int16 *v15; // rax
  CJsonSerializer *v16; // rcx
  int v17; // edx
  int v18; // ecx
  struct Windows::Data::Json::IJsonObject *v20; // [rsp+30h] [rbp-48h] BYREF
  int v21; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-38h] BYREF
  __int64 v23; // [rsp+58h] [rbp-20h]

  v20 = 0LL;
  *a6 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v11 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v23,
          (__int64 *)&v20);
  if ( v11 >= 0 )
  {
    v12 = (const unsigned __int16 *)CJsonSerializer::_InputMethodToString(v10, a2);
    v11 = CJsonSerializer::_CreateAndSetStringValue(a1, L"Type", v12, v20);
    if ( v11 >= 0 )
    {
      v13 = a3 < 0
          ? (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1)) + (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1))
          : (double)(int)a3;
      v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"TS", v13, v20);
      if ( v11 >= 0 )
      {
        v15 = (const unsigned __int16 *)CJsonSerializer::_ViewmodeToString(v14, a4);
        v11 = CJsonSerializer::_CreateAndSetStringValue(a1, L"ViewMode", v15, v20);
        if ( v11 >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(struct IViewportData *, int *))(*(_QWORD *)a5 + 32LL))(a5, &v21);
          if ( v11 >= 0 )
          {
            if ( v21 != 1 || (v11 = CJsonSerializer::_CreateAndSetStringValue(a1, L"Result", L"SameIG", v20), v11 >= 0) )
            {
              v11 = CJsonSerializer::_SetViewport(a1, a5, v20);
              if ( v11 >= 0 )
              {
                v11 = CJsonSerializer::_StringifyObject(v16, v20, a6);
                if ( v11 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                  McTemplateU0qqxz_EventWriteTransfer(v18, v17, a2, a3, a4, (__int64)*a6);
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  return (unsigned int)v11;
}
