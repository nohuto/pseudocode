/*
 * XREFs of ?LockForRead@CompositionSurfaceObject@@QEBAJPEAPEBVCCompositionSurface@@@Z
 * Callers:
 *     ?Initialize@CContentResource@@IEAAJXZ
 *     NtOpenCompositionSurfaceDirtyRegion
 *     NtOpenCompositionSurfaceRealizationInfo
 *     NtOpenCompositionSurfaceSectionInfo
 *     NtQueryCompositionSurfaceBinding
 *     NtQueryCompositionSurfaceFrameRate
 *     NtQueryCompositionSurfaceHDRMetaData
 *     NtQueryCompositionSurfaceStatistics
 * Callees:
 *     <none>
 */

__int64 __fastcall CompositionSurfaceObject::LockForRead(
        CompositionSurfaceObject *this,
        const struct CCompositionSurface **a2)
{
  NTSTATUS v4; // r8d

  *a2 = 0LL;
  v4 = ObReferenceObjectByPointer(this, 3u, g_pDxgkCompositionObjectType, 0);
  if ( v4 >= 0 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)this + 6, 0);
    v4 = 0;
    *a2 = (CompositionSurfaceObject *)((char *)this + 40);
  }
  return (unsigned int)v4;
}
