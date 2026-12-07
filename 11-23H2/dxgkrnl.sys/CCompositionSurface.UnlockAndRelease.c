/*
 * XREFs of ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 * Callers:
 *     ?Initialize@CContentResource@@IEAAJXZ
 *     ?NotifyPendingFlipPresent@@YAJHPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?RebindCompositionSurfaceBuffer@CContentResource@@QEAAJPEAVCCompositionSwapchainBuffer@@@Z
 *     NtBindCompositionSurface
 *     NtNotifyPresentToCompositionSurface
 *     NtOpenCompositionSurfaceDirtyRegion
 *     NtOpenCompositionSurfaceRealizationInfo
 *     NtOpenCompositionSurfaceSectionInfo
 *     NtQueryCompositionSurfaceBinding
 *     NtQueryCompositionSurfaceFrameRate
 *     NtQueryCompositionSurfaceHDRMetaData
 *     NtQueryCompositionSurfaceStatistics
 *     NtSetCompositionSurfaceAnalogExclusive
 *     NtSetCompositionSurfaceBufferUsage
 *     NtSetCompositionSurfaceDirectFlipState
 *     NtSetCompositionSurfaceIndependentFlipInfo
 *     NtSetCompositionSurfaceStatistics
 *     NtUnBindCompositionSurface
 * Callees:
 *     <none>
 */

bool __fastcall CCompositionSurface::UnlockAndRelease(CCompositionSurface *this)
{
  unsigned __int64 *v2; // rcx

  v2 = (unsigned __int64 *)((char *)this + 8);
  if ( KeGetCurrentThread() == (struct _KTHREAD *)v2[1] )
  {
    v2[1] = 0LL;
    ExReleasePushLockExclusiveEx(v2, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v2, 0);
  }
  KeLeaveCriticalRegion();
  return ObfDereferenceObject((char *)this - 40) == 0;
}
