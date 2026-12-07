/*
 * XREFs of ?LockForWrite@CompositionSurfaceObject@@QEAAJPEAPEAVCCompositionSurface@@@Z
 * Callers:
 *     ?NotifyPendingFlipPresent@@YAJHPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?RebindCompositionSurfaceBuffer@CContentResource@@QEAAJPEAVCCompositionSwapchainBuffer@@@Z
 *     NtBindCompositionSurface
 *     NtNotifyPresentToCompositionSurface
 *     NtSetCompositionSurfaceAnalogExclusive
 *     NtSetCompositionSurfaceBufferUsage
 *     NtSetCompositionSurfaceDirectFlipState
 *     NtSetCompositionSurfaceIndependentFlipInfo
 *     NtSetCompositionSurfaceStatistics
 *     NtUnBindCompositionSurface
 * Callees:
 *     <none>
 */

__int64 __fastcall CompositionSurfaceObject::LockForWrite(
        CompositionSurfaceObject *this,
        struct CCompositionSurface **a2)
{
  NTSTATUS v4; // r8d

  *a2 = 0LL;
  v4 = ObReferenceObjectByPointer(this, 3u, g_pDxgkCompositionObjectType, 0);
  if ( v4 >= 0 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 6, 0);
    v4 = 0;
    *((_QWORD *)this + 7) = KeGetCurrentThread();
    *a2 = (CompositionSurfaceObject *)((char *)this + 40);
  }
  return (unsigned int)v4;
}
