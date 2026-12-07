/*
 * XREFs of _lambda_bcbb7e4b6593598590769be8d81de487_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcbb7e4b6593598590769be8d81de487___::Run
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z
 *     ?SerializePerfPing@CJsonSerializer@@QEAAJ_N000USRV_PERF_TIMESTAMPS@@PEAPEAG@Z
 *     ?SerializePerfPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qzztz_EventWriteTransfer
 *     McTemplateU0zzq_EventWriteTransfer
 */

void __fastcall lambda_bcbb7e4b6593598590769be8d81de487_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r13
  CJsonSerializer *v5; // rbx
  char v6; // r9
  __int128 v7; // xmm1
  char v8; // r8
  char v9; // dl
  __int128 v10; // xmm0
  char v11; // al
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  unsigned __int16 *v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // ebx
  __int64 v19; // r8
  const unsigned __int16 *v20; // rdx
  QueryStringSerializer *v21; // r15
  int v22; // eax
  __int64 v23; // rcx
  unsigned __int16 *v24; // [rsp+48h] [rbp-69h] BYREF
  __int64 v25; // [rsp+50h] [rbp-61h]
  __int64 v26; // [rsp+58h] [rbp-59h]
  _OWORD v27[6]; // [rsp+68h] [rbp-49h] BYREF
  __int64 v28; // [rsp+C8h] [rbp+17h]
  _EVENT_DATA_DESCRIPTOR v29; // [rsp+D8h] [rbp+27h] BYREF
  __int64 v30; // [rsp+E8h] [rbp+37h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfPingEventBGEnter,
      a3,
      1u,
      &v29);
  }
  v4 = *a1;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v5 = *(CJsonSerializer **)(v4 + 504);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  v6 = *((_BYTE *)a1 + 74);
  v7 = *((_OWORD *)a1 + 6);
  v8 = *((_BYTE *)a1 + 73);
  v9 = *((_BYTE *)a1 + 72);
  v27[0] = *((_OWORD *)a1 + 5);
  v10 = *((_OWORD *)a1 + 7);
  v11 = *((_BYTE *)a1 + 75);
  v27[1] = v7;
  v12 = *((_OWORD *)a1 + 8);
  v25 = -1LL;
  v27[2] = v10;
  v13 = *((_OWORD *)a1 + 9);
  v26 = -1LL;
  v27[3] = v12;
  v14 = *((_OWORD *)a1 + 10);
  v27[4] = v13;
  v28 = a1[22];
  v27[5] = v14;
  v15 = (unsigned __int16 *)&pszDefault;
  v18 = CJsonSerializer::SerializePerfPing(v5, v9, v8, v6, v11, v27, (char **)&v24);
  if ( v18 >= 0 )
  {
    v29.Ptr = 0LL;
    *(_QWORD *)&v29.Size = 0LL;
    v30 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    v20 = (const unsigned __int16 *)a1[5];
    *(_QWORD *)&v29.Size = -1LL;
    v30 = -1LL;
    v21 = (QueryStringSerializer *)a1[1];
    v18 = QueryStringSerializer::SerializePerfPing(v21, v20, v24, (unsigned __int16 *)&v29);
    if ( v18 >= 0 )
    {
      v22 = CConnectedSearchTransport::_HttpRequest(
              *(CConnectedSearchTransport **)(v4 + 264),
              2u,
              L"GET",
              (char *)v29.Ptr,
              0LL,
              0,
              (__int64)v21,
              0LL);
      v18 = v22;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McTemplateU0zzq_EventWriteTransfer(
          v23,
          &ConnectedSearch_UploadPayload,
          &pszDefault,
          (const wchar_t *)v29.Ptr,
          v22);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    if ( v24 )
    {
      v15 = v24;
    }
    McTemplateU0qzztz_EventWriteTransfer(
      v17,
      v16,
      v18,
      (const wchar_t *)a1[1],
      (const wchar_t *)a1[5],
      *((_BYTE *)a1 + 72),
      v15);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfPingEventBGExit,
      v19,
      1u,
      &v29);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
}
