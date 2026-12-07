/*
 * XREFs of _lambda_a8ccc12249bcdc8d73e021d68a288587_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8ccc12249bcdc8d73e021d68a288587___::Run
 * Callees:
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ
 *     ?_SetOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

signed int __fastcall lambda_a8ccc12249bcdc8d73e021d68a288587_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  RTL_SRWLOCK *v4; // rdi
  signed int result; // eax
  unsigned int v6; // ebx
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStart,
      a3,
      1u,
      &v7);
  }
  v4 = *(RTL_SRWLOCK **)a1;
  result = CImageDownloader::_CheckIfShutdown(*(RTL_SRWLOCK **)a1);
  v6 = result;
  if ( result >= 0 )
  {
    result = CImageDownloader::_SetOutstandingDeferredPreFetchImageTaskGroup(
               (CImageDownloader *)v4,
               *(struct CImageDownloadTaskGroup **)(a1 + 8));
    v6 = result;
    if ( result >= 0 )
    {
      v6 = CImageDownloadTaskGroup::DownloadImages(*(RTL_SRWLOCK **)(a1 + 8));
      CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(v4);
      result = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)v4[7].Ptr + 232LL))(v4[7].Ptr, 0LL);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    return McTemplateU0q_EventWriteTransfer(
             &MICROSOFT_TWINUI_PUBLISHER_Context,
             &ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStop,
             v6);
  }
  return result;
}
