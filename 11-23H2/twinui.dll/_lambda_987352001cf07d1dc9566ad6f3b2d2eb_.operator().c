/*
 * XREFs of _lambda_987352001cf07d1dc9566ad6f3b2d2eb_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_987352001cf07d1dc9566ad6f3b2d2eb___::Run
 * Callees:
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?SerializeTemplateFallback@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qzz_EventWriteTransfer
 */

void __fastcall lambda_987352001cf07d1dc9566ad6f3b2d2eb_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbp
  CJsonSerializer *v5; // rbx
  const unsigned __int16 *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // eax
  const wchar_t *v10; // rcx
  unsigned __int16 *v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h]
  __int64 v13; // [rsp+40h] [rbp-28h]
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateFallbackEventBGEnter,
      a3,
      1u,
      &v14);
  }
  v4 = *a1;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v5 = *(CJsonSerializer **)(v4 + 504);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v6 = (const unsigned __int16 *)a1[6];
  v7 = a1[5];
  v12 = -1LL;
  v13 = -1LL;
  if ( (int)CJsonSerializer::SerializeTemplateFallback(v5, v7, v6, (char **)&v11) >= 0 )
  {
    v9 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(RTL_SRWLOCK **)(v4 + 496), a1[1], (__int64)v11, 0);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      v10 = &pszDefault;
      if ( a1[6] )
      {
        v10 = (const wchar_t *)a1[6];
      }
      McTemplateU0qzz_EventWriteTransfer(
        (__int64)v10,
        &ConnectedSearch_LogTemplateFallbackEventProcessingComplete,
        v9,
        (const wchar_t *)a1[1],
        v10);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateFallbackEventBGExit,
      v8,
      1u,
      &v14);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
}
