/*
 * XREFs of ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z
 *     ?AreImagesPending@CImpressionData@@QEAA_NXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetPerfRenderComplete@CImpressionData@@QEAAX_K@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfRenderComplete(
        CConnectedSearchShellService *this,
        __int64 a2,
        __int64 a3)
{
  CConnectedSearchShellService *v4; // rdi
  int ActiveSRVImpressionData; // ebx
  bool v7; // [rsp+30h] [rbp-38h] BYREF
  CImpressionData *v8; // [rsp+38h] [rbp-30h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfRenderCompleteEventEnter,
      a3,
      1u,
      &v10);
  }
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  v4 = (CConnectedSearchShellService *)((char *)this - 104);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(v4, &v8);
  if ( ActiveSRVImpressionData >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v10.Ptr = (ULONGLONG)SystemTimeAsFileTime;
    CImpressionData::SetPerfRenderComplete(
      (RTL_SRWLOCK *)v8,
      (void *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL));
    if ( !CImpressionData::AreImagesPending((RTL_SRWLOCK *)v8) )
    {
      ActiveSRVImpressionData = CConnectedSearchShellService::_LogPerfPing(v4, 0, &v7);
      if ( ActiveSRVImpressionData >= 0 && !v7 )
      {
        CConnectedSearchShellService::_DownloadPrefetchDeferredImages(v4);
        CConnectedSearchShellService::_DownloadPrefetchTemplates(v4);
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfRenderCompleteEventExit,
      (unsigned int)ActiveSRVImpressionData);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  return (unsigned int)ActiveSRVImpressionData;
}
