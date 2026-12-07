/*
 * XREFs of _lambda_4bcb10ded28efb1406062cf5318a9842_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4bcb10ded28efb1406062cf5318a9842___::Run
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z
 *     ?SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_KW4VIEWMODE@@2PEAPEAG@Z
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qzzq_EventWriteTransfer
 *     McTemplateU0zzq_EventWriteTransfer
 */

void __fastcall lambda_4bcb10ded28efb1406062cf5318a9842_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r15
  CJsonSerializer *v5; // rbx
  int v6; // r14d
  __int64 v7; // r9
  int v8; // r8d
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // r8
  const unsigned __int16 *v13; // rdx
  QueryStringSerializer *v14; // rsi
  int v15; // eax
  __int64 v16; // rcx
  int v17; // [rsp+20h] [rbp-60h]
  __int64 v18; // [rsp+28h] [rbp-58h]
  unsigned __int16 *v19; // [rsp+40h] [rbp-40h] BYREF
  __int64 v20; // [rsp+48h] [rbp-38h]
  __int64 v21; // [rsp+50h] [rbp-30h]
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+58h] [rbp-28h] BYREF
  __int64 v23; // [rsp+68h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogDetailArrowClickBGEnter,
      a3,
      1u,
      &v22);
  }
  v4 = *a1;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v5 = *(CJsonSerializer **)(v4 + 504);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v6 = *((_DWORD *)a1 + 18);
  v7 = a1[10];
  v8 = *((_DWORD *)a1 + 22);
  v18 = a1[12];
  v17 = *((_DWORD *)a1 + 26);
  v20 = -1LL;
  v21 = -1LL;
  v11 = CJsonSerializer::SerializeDetailArrowClickProperties(v5, v6, v8, v7, v17, v18, (char **)&v19);
  if ( v11 >= 0 )
  {
    v22.Ptr = 0LL;
    *(_QWORD *)&v22.Size = 0LL;
    v23 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v13 = (const unsigned __int16 *)a1[5];
    *(_QWORD *)&v22.Size = -1LL;
    v23 = -1LL;
    v14 = (QueryStringSerializer *)a1[1];
    v11 = QueryStringSerializer::SerializeGPing(v14, v13, v19, (unsigned __int16 *)&v22);
    if ( v11 >= 0 )
    {
      v15 = CConnectedSearchTransport::_HttpRequest(
              *(CConnectedSearchTransport **)(v4 + 264),
              1u,
              L"GET",
              (char *)v22.Ptr,
              0LL,
              0,
              (__int64)v14,
              0LL);
      v11 = v15;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McTemplateU0zzq_EventWriteTransfer(
          v16,
          &ConnectedSearch_UploadPayload,
          &pszDefault,
          (const wchar_t *)v22.Ptr,
          v15);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qzzq_EventWriteTransfer(v10, v9, v11, (const wchar_t *)a1[1], (const wchar_t *)a1[5], v6);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogDetailArrowClickBGExit,
      v12,
      1u,
      &v22);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
}
