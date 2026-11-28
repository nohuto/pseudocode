/*
 * XREFs of _lambda_6488f53b978baa2638293158811027ee_::operator() @ 0x1801B5B4C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6488f53b978baa2638293158811027ee___::Run @ 0x1801BEDC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6488f53b978baa2638293158811027ee___--Run.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     McTemplateU0qzz_EventWriteTransfer @ 0x1801C1EA4 (McTemplateU0qzz_EventWriteTransfer.c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x1801C23F8 (McTemplateU0zzq_EventWriteTransfer.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801CF074 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAPEAG@Z @ 0x1801D0B68 (-SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAP.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x1801D4884 (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_6488f53b978baa2638293158811027ee_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  __int64 v5; // rbx
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rdx
  int v9; // ecx
  int v10; // ebx
  __int64 v11; // r8
  const unsigned __int16 *v12; // rdx
  QueryStringSerializer *v13; // rsi
  int v14; // eax
  int v15; // ecx
  unsigned __int16 *v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h]
  __int64 v18; // [rsp+50h] [rbp-30h]
  unsigned __int16 v19[4]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v20; // [rsp+60h] [rbp-20h]
  __int64 v21; // [rsp+68h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAttributionClickBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v19);
  v4 = *a1;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v5 = *(_QWORD *)(v4 + 504);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  v6 = *((unsigned int *)a1 + 21);
  v7 = a1[9];
  v8 = *((unsigned int *)a1 + 20);
  v17 = -1LL;
  v18 = -1LL;
  v10 = CJsonSerializer::SerializeAttributionClickProperties(v5, v8, v7, v6);
  if ( v10 >= 0 )
  {
    *(_QWORD *)v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    v12 = (const unsigned __int16 *)a1[5];
    v20 = -1LL;
    v21 = -1LL;
    v13 = (QueryStringSerializer *)a1[1];
    v10 = QueryStringSerializer::SerializeGPing(v13, v12, v16, v19, &v16);
    if ( v10 >= 0 )
    {
      v14 = CConnectedSearchTransport::_HttpRequest(
              *(_QWORD *)(v4 + 264),
              1LL,
              L"GET",
              *(_QWORD *)v19,
              0LL,
              0,
              v13,
              0LL);
      v10 = v14;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzq_EventWriteTransfer(
          v15,
          (unsigned int)&ConnectedSearch_UploadPayload,
          (unsigned int)&pszDefault,
          *(_DWORD *)v19,
          v14);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzz_EventWriteTransfer(
      v9,
      (unsigned int)&ConnectedSearch_LogAttributionClickEventProcessingComplete,
      v10,
      a1[1],
      a1[5]);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAttributionClickBGExit,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
}
