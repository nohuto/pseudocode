/*
 * XREFs of _lambda_6488f53b978baa2638293158811027ee_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6488f53b978baa2638293158811027ee___::Run
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z
 *     ?SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAPEAG@Z
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qzz_EventWriteTransfer
 *     McTemplateU0zzq_EventWriteTransfer
 */

void __fastcall lambda_6488f53b978baa2638293158811027ee_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  CJsonSerializer *v5; // rbx
  int v6; // r9d
  __int64 v7; // r8
  int v8; // edx
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // r8
  const unsigned __int16 *v12; // rdx
  QueryStringSerializer *v13; // rsi
  int v14; // eax
  __int64 v15; // rcx
  unsigned __int16 *v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h]
  __int64 v18; // [rsp+50h] [rbp-30h]
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+58h] [rbp-28h] BYREF
  __int64 v20; // [rsp+68h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAttributionClickBGEnter,
      a3,
      1u,
      &v19);
  }
  v4 = *a1;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v5 = *(CJsonSerializer **)(v4 + 504);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  v6 = *((_DWORD *)a1 + 21);
  v7 = a1[9];
  v8 = *((_DWORD *)a1 + 20);
  v17 = -1LL;
  v18 = -1LL;
  v10 = CJsonSerializer::SerializeAttributionClickProperties(v5, v8, v7, v6, (char **)&v16);
  if ( v10 >= 0 )
  {
    v19.Ptr = 0LL;
    *(_QWORD *)&v19.Size = 0LL;
    v20 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    v12 = (const unsigned __int16 *)a1[5];
    *(_QWORD *)&v19.Size = -1LL;
    v20 = -1LL;
    v13 = (QueryStringSerializer *)a1[1];
    v10 = QueryStringSerializer::SerializeGPing(v13, v12, v16, (unsigned __int16 *)&v19);
    if ( v10 >= 0 )
    {
      v14 = CConnectedSearchTransport::_HttpRequest(
              *(CConnectedSearchTransport **)(v4 + 264),
              1u,
              L"GET",
              (char *)v19.Ptr,
              0LL,
              0,
              (__int64)v13,
              0LL);
      v10 = v14;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McTemplateU0zzq_EventWriteTransfer(
          v15,
          &ConnectedSearch_UploadPayload,
          &pszDefault,
          (const wchar_t *)v19.Ptr,
          v14);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qzz_EventWriteTransfer(
      v9,
      &ConnectedSearch_LogAttributionClickEventProcessingComplete,
      v10,
      (const wchar_t *)a1[1],
      (const wchar_t *)a1[5]);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAttributionClickBGExit,
      v11,
      1u,
      &v19);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
}
