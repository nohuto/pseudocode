/*
 * XREFs of _lambda_c2a160b05f5ca89958184f2148a4ae63_::operator() @ 0x1801B7290
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c2a160b05f5ca89958184f2148a4ae63___::Run @ 0x1801BF4D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c2a160b05f5ca89958184f2148a4ae63___--Run.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x1801C05EC (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     McTemplateU0qzqzz_EventWriteTransfer @ 0x1801C2144 (McTemplateU0qzqzz_EventWriteTransfer.c)
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1801D6CE0 (-ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801D77DC (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

void __fastcall lambda_c2a160b05f5ca89958184f2148a4ae63_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  IStream *v4; // rcx
  unsigned __int16 **v5; // r8
  __int64 v6; // r8
  CConnectedSearchShellService *v7; // r14
  const WCHAR *v8; // rsi
  const WCHAR *v9; // r9
  IStream_vtbl *v10; // r8
  __int64 v11; // r15
  const WCHAR *v12; // rdx
  unsigned int v13; // r12d
  int v14; // eax
  IStream_vtbl *v15; // rdx
  struct IStream v16; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp-20h]
  _BYTE v19[16]; // [rsp+68h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogParsingErrorEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v19);
  v16.__vftable = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  v4 = *(IStream **)(a1 + 80);
  v17 = -1LL;
  v18 = -1LL;
  if ( (int)LoggerHelpers::ResponseStreamToString(v4, &v16, v5) >= 0 )
  {
    v7 = *(CConnectedSearchShellService **)a1;
    if ( CConnectedSearchShellService::_CanLogErrorForImpression(
           *(CConnectedSearchShellService **)a1,
           *(const unsigned __int16 **)(a1 + 8)) )
    {
      v8 = &pszDefault;
      v9 = &pszDefault;
      if ( *(_QWORD *)(a1 + 88) )
        v9 = *(const WCHAR **)(a1 + 88);
      v10 = (IStream_vtbl *)&pszDefault;
      v11 = *(_QWORD *)(a1 + 48);
      v12 = &pszDefault;
      v13 = *(_DWORD *)(a1 + 120);
      if ( v16.__vftable )
        v10 = v16.__vftable;
      if ( *(_QWORD *)(a1 + 8) )
        v12 = *(const WCHAR **)(a1 + 8);
      v14 = CUploadQueueManager::EnqueueErrorEvent(
              *((_QWORD *)v7 + 62),
              v12,
              *(_QWORD *)(a1 + 40),
              v13,
              v11,
              v10,
              v9,
              2,
              *(_QWORD *)(a1 + 128));
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
      {
        v15 = (IStream_vtbl *)&pszDefault;
        if ( v16.__vftable )
          v15 = v16.__vftable;
        if ( *(_QWORD *)(a1 + 8) )
          v8 = *(const WCHAR **)(a1 + 8);
        McTemplateU0qzqzz_EventWriteTransfer(
          v16.__vftable,
          (unsigned int)&ConnectedSearch_LogParsingErrorEventProcessingComplete,
          v14,
          (_DWORD)v8,
          v13,
          v11,
          (__int64)v15);
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogParsingErrorEventBGExit,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
}
