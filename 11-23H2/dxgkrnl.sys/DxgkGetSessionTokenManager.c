/*
 * XREFs of DxgkGetSessionTokenManager
 * Callers:
 *     ?EnableCascadedSignaling@CFlipExBuffer@@QEAAJPEAUCSM_BUFFER_INFO@@@Z
 *     ?InsertCascadedTokenSignal@CFlipExBuffer@@QEAAJ_K@Z
 *     ?InsertCompletedToken@CompositionSurfaceObject@@UEAAJ_K0PEAUtagCloneableFlipTokenData@@@Z
 *     ?NotifyPendingFlipPresent@@YAJHPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?PairedUnBind@CompositionSurfaceObject@@UEAAJ_N@Z
 *     ?SendToTokenManager@CDisableScanoutToken@@SAJAEAPEAV1@@Z
 *     ?SignalGpuFence@CFlipExBuffer@@UEAAJ_K_N@Z
 *     NtBindCompositionSurface
 *     NtDxgkVailPromoteCompositionSurface
 *     NtNotifyPresentToCompositionSurface
 *     NtSetCompositionSurfaceAnalogExclusive
 *     NtTokenManagerConfirmOutstandingAnalogToken
 *     NtTokenManagerGetAnalogExclusiveSurfaceUpdates
 *     NtTokenManagerGetAnalogExclusiveTokenEvent
 *     NtTokenManagerOpenSectionAndEvents
 *     NtTokenManagerThread
 *     NtUnBindCompositionSurface
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DxgkGetSessionTokenManager(_QWORD *a1)
{
  unsigned int v2; // edi
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  void (__fastcall ***v5)(_QWORD); // rbx

  v2 = -1073741823;
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( SessionData )
  {
    v5 = (void (__fastcall ***)(_QWORD))*((_QWORD *)SessionData + 2343);
    if ( v5 )
    {
      (**v5)(*((_QWORD *)SessionData + 2343));
      v2 = 0;
      *a1 = v5;
    }
  }
  return v2;
}
