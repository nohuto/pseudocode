/*
 * XREFs of _lambda_273373268f6556c4ea4a19ec084bd7db_::operator() @ 0x1801B0898
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db___::Run @ 0x1801B18B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db___--Run.c)
 * Callees:
 *     McTemplateU0z_EventWriteTransfer @ 0x180019188 (McTemplateU0z_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x180162120 (McTemplateU0zq_EventWriteTransfer.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x1801B0FDC (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x1801B1EB4 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x1801B1F78 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z @ 0x1801B211C (-_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z.c)
 */

int __fastcall lambda_273373268f6556c4ea4a19ec084bd7db_::operator()(__int64 a1)
{
  CImageDownloader *v2; // rsi
  int result; // eax
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // edi
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0z_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_ImageDownloaderPreFetchTaskStart,
      *(const wchar_t **)(a1 + 8));
  v2 = *(CImageDownloader **)a1;
  result = CImageDownloader::_CheckIfShutdown(*(CImageDownloader **)a1);
  v6 = result;
  if ( result >= 0 )
  {
    result = CImageDownloader::_SetOutstandingPreFetchImageTaskGroup(v2, *(struct CImageDownloadTaskGroup **)(a1 + 40));
    v6 = result;
    if ( result >= 0 )
    {
      v6 = CImageDownloadTaskGroup::DownloadImages(*(CImageDownloadTaskGroup **)(a1 + 40));
      CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(v2);
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v2 + 7) + 232LL))(
                 *((_QWORD *)v2 + 7),
                 *(_QWORD *)(a1 + 8));
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    result = McTemplateU0zq_EventWriteTransfer(
               v4,
               &ConnectedSearch_ImageDownloaderPreFetchTaskStop,
               *(const wchar_t **)(a1 + 8),
               v6);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    return McGenEventWrite_EventWriteTransfer(
             &MICROSOFT_TWINUI_PUBLISHER_Context,
             &ConnectedSearch_DownloadPrefetchImages_Stop,
             v5,
             1u,
             (PEVENT_DATA_DESCRIPTOR)v7);
  return result;
}
