/*
 * XREFs of _lambda_2db3897e18f161b6a2109038c2a61c3c_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2db3897e18f161b6a2109038c2a61c3c___::Run
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z
 *     ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z
 *     McTemplateU0qzzqzzq_EventWriteTransfer
 *     McTemplateU0zzq_EventWriteTransfer
 */

void __fastcall lambda_2db3897e18f161b6a2109038c2a61c3c_::operator()(__int64 *a1)
{
  unsigned __int16 *v2; // rdx
  LoggerHelpers *v3; // rcx
  int TelemetryIdFromSuggestionItem; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int16 *v7; // rsi
  int v8; // ebx
  __int64 v9; // rax
  CJsonSerializer *v10; // rbx
  struct IViewportData *v11; // rax
  int v12; // r9d
  __int64 v13; // r8
  int v14; // edx
  QueryStringSerializer *v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  unsigned __int16 v18[4]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v19; // [rsp+60h] [rbp-1h]
  __int64 v20; // [rsp+68h] [rbp+7h]
  unsigned __int16 *v21; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+78h] [rbp+17h]
  __int64 v23; // [rsp+80h] [rbp+1Fh]
  unsigned __int16 *v24; // [rsp+88h] [rbp+27h] BYREF
  __int64 v25; // [rsp+90h] [rbp+2Fh]
  __int64 v26; // [rsp+98h] [rbp+37h]

  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  v2 = (unsigned __int16 *)a1[9];
  v3 = (LoggerHelpers *)a1[1];
  v25 = -1LL;
  v26 = -1LL;
  TelemetryIdFromSuggestionItem = LoggerHelpers::GetTelemetryIdFromSuggestionItem(v3, v2, (struct IItem *)&v24, 0LL);
  v7 = v24;
  v8 = TelemetryIdFromSuggestionItem;
  if ( TelemetryIdFromSuggestionItem >= 0 )
  {
    v9 = *a1;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v10 = *(CJsonSerializer **)(v9 + 504);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v11 = (struct IViewportData *)a1[12];
    v12 = *((_DWORD *)a1 + 26);
    v13 = a1[10];
    v14 = *((_DWORD *)a1 + 22);
    v22 = -1LL;
    v23 = -1LL;
    v8 = CJsonSerializer::SerializeClickEventProperties(v10, v14, v13, v12, v11, (char **)&v21);
    if ( v8 >= 0 )
    {
      *(_QWORD *)v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
      v15 = (QueryStringSerializer *)a1[5];
      v19 = -1LL;
      v20 = -1LL;
      v8 = QueryStringSerializer::SerializeGPing(v15, v7, v21, v18);
      if ( v8 >= 0 )
      {
        v16 = CConnectedSearchTransport::_HttpRequest(
                *(CConnectedSearchTransport **)(*a1 + 264),
                1u,
                L"GET",
                *(char **)v18,
                0LL,
                0,
                a1[5],
                0LL);
        v8 = v16;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        {
          McTemplateU0zzq_EventWriteTransfer(
            v17,
            &ConnectedSearch_UploadPayload,
            &pszDefault,
            *(const wchar_t **)v18,
            v16);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qzzqzzq_EventWriteTransfer(v6, v5, v8, (const wchar_t *)a1[5], v7, *((_DWORD *)a1 + 22));
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
}
