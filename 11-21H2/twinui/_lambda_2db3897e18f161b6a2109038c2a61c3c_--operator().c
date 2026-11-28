/*
 * XREFs of _lambda_2db3897e18f161b6a2109038c2a61c3c_::operator() @ 0x180199A9C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2db3897e18f161b6a2109038c2a61c3c___::Run @ 0x1801A3490 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2db3897e18f161b6a2109038c2a61c3c___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzzqzzq_EventWriteTransfer @ 0x1801A6850 (McTemplateU0qzzqzzq_EventWriteTransfer.c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x1801A6BB8 (McTemplateU0zzq_EventWriteTransfer.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801B36E8 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801B5388 (-SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewp.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x1801B8DD4 (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x1801B9E54 (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 */

void __fastcall lambda_2db3897e18f161b6a2109038c2a61c3c_::operator()(__int64 *a1)
{
  const unsigned __int16 *v2; // rdx
  LoggerHelpers *v3; // rcx
  int TelemetryIdFromSuggestionItem; // eax
  int v5; // edx
  int v6; // ecx
  unsigned __int16 *v7; // rsi
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned __int16 **v11; // rax
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rdx
  QueryStringSerializer *v15; // rcx
  int v16; // eax
  int v17; // ecx
  unsigned __int16 **v18; // [rsp+28h] [rbp-39h]
  unsigned __int16 **v19; // [rsp+28h] [rbp-39h]
  unsigned __int16 **v20; // [rsp+30h] [rbp-31h]
  unsigned __int16 v21[4]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v22; // [rsp+60h] [rbp-1h]
  __int64 v23; // [rsp+68h] [rbp+7h]
  unsigned __int16 *v24; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+78h] [rbp+17h]
  __int64 v26; // [rsp+80h] [rbp+1Fh]
  unsigned __int16 *v27; // [rsp+88h] [rbp+27h] BYREF
  __int64 v28; // [rsp+90h] [rbp+2Fh]
  __int64 v29; // [rsp+98h] [rbp+37h]

  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  v2 = (const unsigned __int16 *)a1[9];
  v3 = (LoggerHelpers *)a1[1];
  v28 = -1LL;
  v29 = -1LL;
  TelemetryIdFromSuggestionItem = LoggerHelpers::GetTelemetryIdFromSuggestionItem(
                                    v3,
                                    v2,
                                    (struct IItem *)&v27,
                                    0LL,
                                    (enum LoggerHelpers::SuggestionType *)v18);
  v7 = v27;
  v8 = TelemetryIdFromSuggestionItem;
  if ( TelemetryIdFromSuggestionItem >= 0 )
  {
    v9 = *a1;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v10 = *(_QWORD *)(v9 + 504);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    v11 = (unsigned __int16 **)a1[12];
    v12 = *((unsigned int *)a1 + 26);
    v13 = a1[10];
    v14 = *((unsigned int *)a1 + 22);
    v20 = &v24;
    v25 = -1LL;
    v26 = -1LL;
    v19 = v11;
    v8 = CJsonSerializer::SerializeClickEventProperties(v10, v14, v13, v12);
    if ( v8 >= 0 )
    {
      *(_QWORD *)v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
      v15 = (QueryStringSerializer *)a1[5];
      v22 = -1LL;
      v23 = -1LL;
      v8 = QueryStringSerializer::SerializeGPing(v15, v7, v24, v21, v19);
      if ( v8 >= 0 )
      {
        LODWORD(v20) = 0;
        v16 = CConnectedSearchTransport::_HttpRequest(
                *(_QWORD *)(*a1 + 264),
                1LL,
                L"GET",
                *(_QWORD *)v21,
                0LL,
                v20,
                a1[5],
                0LL);
        v8 = v16;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0zzq_EventWriteTransfer(
            v17,
            (unsigned int)&ConnectedSearch_UploadPayload,
            (unsigned int)&pszDefault,
            *(_DWORD *)v21,
            v16);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzzqzzq_EventWriteTransfer(v6, v5, v8, a1[5], (__int64)v7, *((_DWORD *)a1 + 22));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
}
