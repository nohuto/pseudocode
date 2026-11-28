/*
 * XREFs of ?IsGridSizeLargerOrEqualThan@GridWorkspaceWorker@@QEBA_NMM@Z @ 0x1800DF884
 * Callers:
 *     ?GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1800DF7D4 (-GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibili.c)
 * Callees:
 *     <none>
 */

bool __fastcall GridWorkspaceWorker::IsGridSizeLargerOrEqualThan(GridWorkspaceWorker *this, float a2, float a3)
{
  return (float)*((int *)this + 2) >= a2 && (float)*((int *)this + 3) >= a3;
}
