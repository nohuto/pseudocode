/*
 * XREFs of ?SetScope@CConnectedSearchShellService@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetScope@CImpressionData@@QEAAJPEBG@Z
 *     McTemplateU0qz_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchShellService::SetScope(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2)
{
  __int64 v4; // rcx
  int ActiveSRVImpressionData; // ebx
  const unsigned __int16 *v6; // rdx
  struct CImpressionData *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 104),
                              &v8);
  if ( ActiveSRVImpressionData >= 0 )
  {
    v6 = a2;
    if ( !a2 )
    {
      v6 = L"empty";
    }
    ActiveSRVImpressionData = CImpressionData::SetScope((RTL_SRWLOCK *)v8, v6);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    if ( !a2 )
    {
      a2 = L"empty";
    }
    McTemplateU0qz_EventWriteTransfer(v4, &ConnectedSearch_SetScope, ActiveSRVImpressionData, a2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  return (unsigned int)ActiveSRVImpressionData;
}
