/*
 * XREFs of _lambda_273373268f6556c4ea4a19ec084bd7db_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db___::Run
 * Callees:
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ
 *     ?_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0z_EventWriteTransfer
 *     McTemplateU0zq_EventWriteTransfer
 */

signed int __fastcall lambda_273373268f6556c4ea4a19ec084bd7db_::operator()(__int64 a1)
{
  const wchar_t **v1; // rbx
  RTL_SRWLOCK *v3; // rbp
  signed int result; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // edi
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-28h] BYREF

  v1 = (const wchar_t **)(a1 + 8);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0z_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ImageDownloaderPreFetchTaskStart,
      *v1);
  }
  v3 = *(RTL_SRWLOCK **)a1;
  result = CImageDownloader::_CheckIfShutdown(*(RTL_SRWLOCK **)a1);
  v7 = result;
  if ( result >= 0 )
  {
    result = CImageDownloader::_SetOutstandingPreFetchImageTaskGroup(
               (CImageDownloader *)v3,
               *(struct CImageDownloadTaskGroup **)(a1 + 40));
    v7 = result;
    if ( result >= 0 )
    {
      v7 = CImageDownloadTaskGroup::DownloadImages(*(RTL_SRWLOCK **)(a1 + 40));
      CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(v3);
      result = (*(__int64 (__fastcall **)(PVOID, const wchar_t *))(*(_QWORD *)v3[7].Ptr + 232LL))(v3[7].Ptr, *v1);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    result = McTemplateU0zq_EventWriteTransfer(v5, &ConnectedSearch_ImageDownloaderPreFetchTaskStop, *v1, v7);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    return McGenEventWrite_EventWriteTransfer(
             &MICROSOFT_TWINUI_PUBLISHER_Context,
             &ConnectedSearch_DownloadPrefetchImages_Stop,
             v6,
             1u,
             &v8);
  }
  return result;
}
