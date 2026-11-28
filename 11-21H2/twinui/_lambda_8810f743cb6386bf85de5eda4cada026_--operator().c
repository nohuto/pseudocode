/*
 * XREFs of _lambda_8810f743cb6386bf85de5eda4cada026_::operator() @ 0x18019A99C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8810f743cb6386bf85de5eda4cada026___::Run @ 0x1801A3660 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8810f743cb6386bf85de5eda4cada026___--Run.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     McTemplateU0qzt_EventWriteTransfer @ 0x1801A65C8 (McTemplateU0qzt_EventWriteTransfer.c)
 *     ?SerializeAttributionOverlayVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@PEAPEAG@Z @ 0x1801B5234 (-SerializeAttributionOverlayVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801BBF64 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_8810f743cb6386bf85de5eda4cada026_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbp
  __int64 v5; // rbx
  __int64 v6; // r9
  bool v7; // zf
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h]
  __int64 v15; // [rsp+40h] [rbp-28h]
  _BYTE v16[16]; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAttributionVisibilityBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  v4 = *a1;
  v13 = 0LL;
  v14 = 0LL;
  v5 = *(_QWORD *)(v4 + 504);
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v6 = *((unsigned int *)a1 + 13);
  v7 = *((_DWORD *)a1 + 12) == 1;
  v8 = a1[5];
  v14 = -1LL;
  LOBYTE(v9) = v7;
  v15 = -1LL;
  v10 = CJsonSerializer::SerializeAttributionOverlayVisibilityChange(v5, v8, v9, v6, &v13);
  if ( v10 >= 0 )
    v10 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(v4 + 496), a1[1], v13, 0LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzt_EventWriteTransfer(
      v11,
      (unsigned int)&ConnectedSearch_LogAttributionVisibilityEventProcessingComplete,
      v10,
      a1[1],
      *((_DWORD *)a1 + 12) == 1);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAttributionVisibilityBGExit,
      v12,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
}
