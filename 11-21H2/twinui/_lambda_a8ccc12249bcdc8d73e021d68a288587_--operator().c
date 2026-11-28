/*
 * XREFs of _lambda_a8ccc12249bcdc8d73e021d68a288587_::operator() @ 0x1801B09A0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8ccc12249bcdc8d73e021d68a288587___::Run @ 0x1801B18D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a8ccc12249bcdc8d73e021d68a288587___--Run.c)
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180019308 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x1801B0FDC (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x1801B1EB4 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x1801B1F04 (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_SetOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z @ 0x1801B20B0 (-_SetOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGrou.c)
 */

__int64 __fastcall lambda_a8ccc12249bcdc8d73e021d68a288587_::operator()(CImageDownloader **a1, __int64 a2, __int64 a3)
{
  CImageDownloader *v4; // rdi
  __int64 result; // rax
  unsigned int v6; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStart,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v7);
  v4 = *a1;
  result = CImageDownloader::_CheckIfShutdown(*a1);
  v6 = result;
  if ( (int)result >= 0 )
  {
    result = CImageDownloader::_SetOutstandingDeferredPreFetchImageTaskGroup(v4, a1[1]);
    v6 = result;
    if ( (int)result >= 0 )
    {
      v6 = CImageDownloadTaskGroup::DownloadImages(a1[1]);
      CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(v4);
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v4 + 7) + 232LL))(*((_QWORD *)v4 + 7), 0LL);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    return McTemplateU0q_EventWriteTransfer(
             (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
             (__int64)&ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStop,
             v6);
  return result;
}
