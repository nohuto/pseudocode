/*
 * XREFs of _lambda_78d7c14e4434c261fdd2046853500839_::operator() @ 0x1801B5E54
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_78d7c14e4434c261fdd2046853500839___::Run @ 0x1801BEE00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_78d7c14e4434c261fdd2046853500839___--Run.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x1801C007C (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     McTemplateU0qzqzz_EventWriteTransfer @ 0x1801C1BD4 (McTemplateU0qzqzz_EventWriteTransfer.c)
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1801D6770 (-ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801D726C (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

void __fastcall lambda_78d7c14e4434c261fdd2046853500839_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  IStream *v4; // rcx
  unsigned __int16 **v5; // r8
  __int64 v6; // r8
  CConnectedSearchShellService *v7; // r14
  IStream_vtbl *v8; // rsi
  const WCHAR *v9; // r9
  IStream_vtbl *v10; // r8
  __int64 v11; // r15
  unsigned int v12; // r12d
  const WCHAR *v13; // rdx
  int v14; // eax
  struct IStream v15; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp-20h]
  _BYTE v18[16]; // [rsp+68h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogHttpErrorEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  v15.__vftable = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( !*(_QWORD *)(a1 + 80)
    || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15),
        v4 = *(IStream **)(a1 + 80),
        v16 = -1LL,
        v17 = -1LL,
        (int)LoggerHelpers::ResponseStreamToString(v4, &v15, v5) >= 0) )
  {
    v7 = *(CConnectedSearchShellService **)a1;
    if ( CConnectedSearchShellService::_CanLogErrorForImpression(
           *(CConnectedSearchShellService **)a1,
           *(const unsigned __int16 **)(a1 + 8)) )
    {
      v8 = (IStream_vtbl *)&pszDefault;
      v9 = &pszDefault;
      if ( *(_QWORD *)(a1 + 88) )
        v9 = *(const WCHAR **)(a1 + 88);
      v10 = (IStream_vtbl *)&pszDefault;
      v11 = *(_QWORD *)(a1 + 48);
      v12 = *(_DWORD *)(a1 + 120);
      v13 = &pszDefault;
      if ( v15.__vftable )
        v10 = v15.__vftable;
      if ( *(_QWORD *)(a1 + 8) )
        v13 = *(const WCHAR **)(a1 + 8);
      v14 = CUploadQueueManager::EnqueueErrorEvent(
              *((_QWORD *)v7 + 62),
              v13,
              *(_QWORD *)(a1 + 40),
              v12,
              v11,
              v10,
              v9,
              1,
              0LL);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
      {
        if ( v15.__vftable )
          v8 = v15.__vftable;
        McTemplateU0qzqzz_EventWriteTransfer(
          v15.__vftable,
          (unsigned int)&ConnectedSearch_LogHttpErrorEventProcessingComplete,
          v14,
          *(_QWORD *)(a1 + 8),
          v12,
          v11,
          (__int64)v8);
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogHttpErrorEventBGExit,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
}
