/*
 * XREFs of ?ReleaseLock@CPushLock@@QEBAXXZ
 * Callers:
 *     ??1CIFlipPresentHistoryTokenFlipManager@@UEAA@XZ
 *     ?AddContent@FlipManagerObject@@QEAAJ_KPEAVCFlipPropertySet@@@Z
 *     ?AddPoolBuffer@FlipManagerObject@@QEAAJ_KPEAXAEBU_LUID@@PEAVCFlipPropertySet@@@Z
 *     ?ApplyIncrementalUpdate@CEndpointResourceStateManager@@QEAAJPEBVCFlipPresentUpdate@@@Z
 *     ?Close@CFlipManager@@MEAAJPEAU_EPROCESS@@PEAX_K2@Z
 *     ?Complete@CFlipPresentUpdate@@UEAAXXZ
 *     ?CompleteFlipManagerToken@CTokenManager@@IEAAXPEAUFlipManagerTokenObject@@PEA_N@Z
 *     ?Confirm@CCompositionFrame@@UEAAXXZ
 *     ?ConfirmIndependentFlipEntry@CompositionSurfaceObject@@QEAAJ_K00II0@Z
 *     ?ConsumerAcquirePresent@FlipManagerObject@@QEAAJIIPEAPEAXPEAPEAVCFlipPropertySet@@@Z
 *     ?ConsumerAdjustUsageReference@FlipManagerObject@@QEAAJ_K_N@Z
 *     ?ConsumerBeginProcessPresent@FlipManagerObject@@QEAAJPEAI0@Z
 *     ?ConsumerPostMessage@FlipManagerObject@@QEAAJPEAVCFlipConsumerMessage@@@Z
 *     ?ConsumerQueryBufferInfo@FlipManagerObject@@QEAAJ_KPEAU_LUID@@PEAPEAX@Z
 *     ?CreatePresentUpdateForProducer@FlipManagerObject@@QEAAJ_N_K0PEAVCFlipPropertySet@@PEAPEAVCFlipPresentUpdate@@PEAPEAUFlipManagerTokenIFlipInfo@@@Z
 *     ?CreateWaitedConsumerReturnForConsumer@FlipManagerObject@@QEAAJ_KPEAPEAVCFlipWaitedConsumerReturn@@@Z
 *     ?Discard@CCompositionFrame@@UEAAXXZ
 *     ?Discard@CFlipPresentUpdate@@UEAAXXZ
 *     ?DisconnectEndpoint@FlipManagerObject@@QEAAJ_N@Z
 *     ?DxgkQuerySwapChainBindingStatus@@YAJHPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?DxgkSetCompositionSurfaceInkCookie@@YAJPEAXI@Z
 *     ?EnablePresentStatisticsType@FlipManagerObject@@QEAAJW4KernelPresentStatisticsType@@_N@Z
 *     ?FlipManagerConsumerAdapterCleanupTokenDiscard@@YAJPEAUFlipManagerTokenObject@@@Z
 *     ?FlipManagerConsumerIFlipTokenCompleted@@YAJPEAVCFlipManagerToken@@PEAPEAVCToken@@@Z
 *     ?FlipManagerDwmProcessFlipManagerSignal@@YAXPEAU_LIST_ENTRY@@_K@Z
 *     ?GetAnalogExclusive@CompositionSurfaceObject@@QEAA_NXZ
 *     ?GetAndClearSyncId@FlipManagerTokenObject@@QEAAJPEA_K@Z
 *     ?GetEarlyTokenSync@CompositionSurfaceObject@@QEBA_N_K@Z
 *     ?GetFlipManagerObjectNoRef@FlipManagerTokenObject@@QEAAJPEAPEAUFlipManagerObject@@@Z
 *     ?GetIndependentFlipNotifyDwm@CompositionSurfaceObject@@QEAAJ_KPEA_N@Z
 *     ?GetIndependentFlipState@CompositionSurfaceObject@@QEBA?AW4IndependentFlipState@@_K@Z
 *     ?GetPairedSurfaceInfo@CompositionSurfaceObject@@UEBAJAEAIAEA_K@Z
 *     ?GetSurfaceUpdate@CompositionSurfaceObject@@QEAAJ_KPEAUCSM_SURFACE_UPDATE_@@@Z
 *     ?InsertCompletedToken@CompositionSurfaceObject@@UEAAJ_K0PEAUtagCloneableFlipTokenData@@@Z
 *     ?IsDwmBound@FlipManagerObject@@QEAAJPEA_N@Z
 *     ?IsEndpointConnected@FlipManagerObject@@QEAAJ_NPEA_N@Z
 *     ?IsIFlipSupported@CIFlipPresentHistoryToken@@SA_NPEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?IsVBlankVirtualizationDisabled@CompositionSurfaceObject@@QEBA_N_K@Z
 *     ?MarkPending@FlipManagerTokenObject@@QEAAJXZ
 *     ?NotifyAdapterCleanupTokenDiscard@FlipManagerObject@@QEAAJ_K@Z
 *     ?NotifyTokenCompleted@CompositionSurfaceObject@@QEAAJAEBVCFlipToken@@@Z
 *     ?NotifyTokenInFrame@CompositionSurfaceObject@@QEAAJAEBVCToken@@PEA_N@Z
 *     ?OkToClose@CCompositionSurface@@MEAAJPEAU_EPROCESS@@PEAX1D@Z
 *     ?OpenEndpoint@FlipManagerObject@@QEAAJ_NPEAPEAX1@Z
 *     ?Pair@CompositionSurfaceObject@@QEAAJPEAUIPairedSurfaceObject@@@Z
 *     ?PairedBind@CompositionSurfaceObject@@UEAAJPEAUCSM_BUFFER_INFO@@_NPEA_K@Z
 *     ?PairedQueryStats@CompositionSurfaceObject@@UEBAJPEAUCSM_BUFFER_STATISTICS@@@Z
 *     ?PairedUnBind@CompositionSurfaceObject@@UEAAJ_N@Z
 *     ?Pending@CFlipPresentUpdate@@UEAAXXZ
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 *     ?PresentCancel@FlipManagerObject@@QEAAJ_K@Z
 *     ?QueryBufferAvailableEvent@FlipManagerObject@@QEAAJ_KPEAPEAX@Z
 *     ?QueryLostEvent@FlipManagerObject@@QEAAJPEAXPEAPEAX@Z
 *     ?QueryNextMessageToProducer@FlipManagerObject@@QEAAJ_NPEAPEAVCFlipConsumerMessage@@@Z
 *     ?ReleaseToFrame@CTokenManager@@UEAAXPEAUICompositionFrame@@@Z
 *     ?RemoveContent@FlipManagerObject@@QEAAJ_KPEAPEAVCDisableScanoutToken@@@Z
 *     ?RemovePoolBuffer@FlipManagerObject@@QEAAJ_K@Z
 *     ?SetContent@FlipManagerObject@@QEAAJ_K0PEAVCFlipPropertySet@@@Z
 *     ?SetSyncRefreshCount@CompositionSurfaceObject@@QEAAXI@Z
 *     ?SignalGpuFence@CompositionSurfaceObject@@QEAAJ_K0_N@Z
 *     ?SignalPresentLimitSemaphore@CompositionSurfaceObject@@QEAAX_K@Z
 *     ?StartCompositionEarly@CompositionSurfaceObject@@QEAA_N_K@Z
 *     ?SyncIntervalSatisfied@CompositionSurfaceObject@@QEAAJIPEA_N@Z
 *     ?UnlockAndRelease@CFlipManagerToken@@QEAAXXZ
 *     ?UpdateDirtyRegions@CCompositionToken@@QEAAJXZ
 *     ?UpdateStats@CompositionSurfaceObject@@QEAAX_KAEBUDXGI_FRAME_STATISTICS@@@Z
 *     ?UpdateStatsForIndependentFlip@CompositionSurfaceObject@@QEAAX_KAEBUDXGI_FRAME_STATISTICS@@I@Z
 *     DxgkGetPresentHistoryInternal
 *     NtDxgkVailPromoteCompositionSurface
 *     NtFlipObjectConsumerEndProcessPresent
 * Callees:
 *     <none>
 */

void __fastcall CPushLock::ReleaseLock(CPushLock *this)
{
  if ( KeGetCurrentThread() == *((struct _KTHREAD **)this + 1) )
  {
    *((_QWORD *)this + 1) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this, 0);
  }
  else
  {
    ExReleasePushLockSharedEx((PULONG_PTR)this, 0);
  }
  KeLeaveCriticalRegion();
}
