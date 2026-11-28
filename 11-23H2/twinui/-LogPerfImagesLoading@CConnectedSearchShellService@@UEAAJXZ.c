/*
 * XREFs of ?LogPerfImagesLoading@CConnectedSearchShellService@@UEAAJXZ @ 0x1801BBAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801C0E04 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?SetImagesPending@CImpressionData@@QEAAX_N@Z @ 0x1801D9FA4 (-SetImagesPending@CImpressionData@@QEAAX_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfImagesLoading(
        CConnectedSearchShellService *this,
        __int64 a2,
        __int64 a3)
{
  int ActiveSRVImpressionData; // ebx
  CImpressionData *v6[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfImagesLoading,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  v6[0] = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v6);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 104),
                              v6);
  if ( ActiveSRVImpressionData >= 0 )
    CImpressionData::SetImagesPending(v6[0], 1);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v6);
  return (unsigned int)ActiveSRVImpressionData;
}
