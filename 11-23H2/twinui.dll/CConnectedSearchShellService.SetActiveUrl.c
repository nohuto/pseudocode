/*
 * XREFs of ?SetActiveUrl@CConnectedSearchShellService@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetQueryUrl@CImpressionData@@QEAAJPEBG@Z
 */

__int64 __fastcall CConnectedSearchShellService::SetActiveUrl(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2)
{
  int ActiveSRVImpressionData; // ebx
  struct CImpressionData *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 104),
                              &v6);
  if ( ActiveSRVImpressionData >= 0 )
  {
    ActiveSRVImpressionData = CImpressionData::SetQueryUrl((RTL_SRWLOCK *)v6, a2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  return (unsigned int)ActiveSRVImpressionData;
}
