/*
 * XREFs of _lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_::operator() @ 0x18019B154
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2___::Run @ 0x1801A3720 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2___--Run.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     McTemplateU0qzq_EventWriteTransfer @ 0x1801A5F28 (McTemplateU0qzq_EventWriteTransfer.c)
 *     ?SerializeAppNavigationEvent@CJsonSerializer@@QEAAJ_K_NPEAPEAG@Z @ 0x1801B4F84 (-SerializeAppNavigationEvent@CJsonSerializer@@QEAAJ_K_NPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801BBF64 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbp
  CJsonSerializer *v5; // rbx
  int v6; // esi
  unsigned __int64 v7; // rdx
  int v8; // eax
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  unsigned __int16 *v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-28h]
  _BYTE v15[16]; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppVisibilityEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  v4 = *a1;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v5 = *(CJsonSerializer **)(v4 + 504);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  v6 = *((_DWORD *)a1 + 12);
  v7 = a1[5];
  v13 = -1LL;
  v14 = -1LL;
  v8 = CJsonSerializer::SerializeAppNavigationEvent(v5, v7, v6 == 1, &v12);
  if ( v8 >= 0 )
    v8 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(v4 + 496), a1[1], v12, 0LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzq_EventWriteTransfer(v10, v9, v8, a1[1], v6);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppVisibilityEventBGExit,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
}
