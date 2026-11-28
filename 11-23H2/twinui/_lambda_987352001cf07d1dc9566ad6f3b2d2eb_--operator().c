/*
 * XREFs of _lambda_987352001cf07d1dc9566ad6f3b2d2eb_::operator() @ 0x1801B61EC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_987352001cf07d1dc9566ad6f3b2d2eb___::Run @ 0x1801BEE60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_987352001cf07d1dc9566ad6f3b2d2eb___--Run.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     McTemplateU0qzz_EventWriteTransfer @ 0x1801C1EA4 (McTemplateU0qzz_EventWriteTransfer.c)
 *     ?SerializeTemplateFallback@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z @ 0x1801D2AC8 (-SerializeTemplateFallback@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801D8128 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_987352001cf07d1dc9566ad6f3b2d2eb_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbp
  CJsonSerializer *v5; // rbx
  const unsigned __int16 *v6; // r8
  unsigned __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // eax
  const WCHAR *v10; // rcx
  unsigned __int16 *v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h]
  __int64 v13; // [rsp+40h] [rbp-28h]
  _BYTE v14[16]; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateFallbackEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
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
  if ( (int)CJsonSerializer::SerializeTemplateFallback(v5, v7, v6, &v11) >= 0 )
  {
    v9 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(v4 + 496), a1[1], v11, 0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      v10 = &pszDefault;
      if ( a1[6] )
        v10 = (const WCHAR *)a1[6];
      McTemplateU0qzz_EventWriteTransfer(
        (_DWORD)v10,
        (unsigned int)&ConnectedSearch_LogTemplateFallbackEventProcessingComplete,
        v9,
        a1[1],
        (__int64)v10);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateFallbackEventBGExit,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
}
