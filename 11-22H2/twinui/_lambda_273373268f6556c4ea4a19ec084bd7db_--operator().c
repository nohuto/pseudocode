/*
 * XREFs of _lambda_273373268f6556c4ea4a19ec084bd7db_::operator() @ 0x1801CC73C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db___::Run @ 0x1801CD700 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db___--Run.c)
 * Callees:
 *     McTemplateU0z_EventWriteTransfer @ 0x1800044FC (McTemplateU0z_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x180193C40 (McTemplateU0zq_EventWriteTransfer.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x1801CCE9C (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x1801CDD04 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x1801CDDC8 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z @ 0x1801CDF6C (-_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z.c)
 */

int __fastcall lambda_273373268f6556c4ea4a19ec084bd7db_::operator()(CImageDownloader **a1)
{
  const wchar_t **v1; // rbx
  CImageDownloader *v3; // rbp
  int result; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // edi
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  v1 = (const wchar_t **)(a1 + 1);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0z_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_ImageDownloaderPreFetchTaskStart,
      *v1);
  v3 = *a1;
  result = CImageDownloader::_CheckIfShutdown(*a1);
  v7 = result;
  if ( result >= 0 )
  {
    result = CImageDownloader::_SetOutstandingPreFetchImageTaskGroup(v3, a1[5]);
    v7 = result;
    if ( result >= 0 )
    {
      v7 = CImageDownloadTaskGroup::DownloadImages(a1[5]);
      CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(v3);
      result = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *))(**((_QWORD **)v3 + 7) + 232LL))(
                 *((_QWORD *)v3 + 7),
                 *v1);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    result = McTemplateU0zq_EventWriteTransfer(v5, &ConnectedSearch_ImageDownloaderPreFetchTaskStop, *v1, v7);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    return McGenEventWrite_EventWriteTransfer(
             &MICROSOFT_TWINUI_PUBLISHER_Context,
             &ConnectedSearch_DownloadPrefetchImages_Stop,
             v6,
             1u,
             (PEVENT_DATA_DESCRIPTOR)v8);
  return result;
}
