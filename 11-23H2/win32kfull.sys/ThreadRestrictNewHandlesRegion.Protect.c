/*
 * XREFs of ?Protect@ThreadRestrictNewHandlesRegion@@QEAA_NPEAX@Z
 * Callers:
 *     ?UMPDDrvEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ThreadRestrictNewHandlesRegion::Protect(ThreadRestrictNewHandlesRegion *this, void *a2)
{
  return ThreadRestrictNewHandlesRegion::Protect(*(_QWORD *)this);
}
