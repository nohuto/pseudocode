/*
 * XREFs of ?LockLogicalSurfaceObj@SFMLOGICALSURFACEREF@@AEAAXPEAUHLSURF__@@@Z
 * Callers:
 *     ??0SFMLOGICALSURFACEREF@@QEAA@PEAVSFMLOGICALSURFACE@@@Z
 *     ?bSpDwmCreateLogicalSurface@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagSIZE@@PEAPEAV3@@Z
 *     ?hspCreateDwmSpriteObj@@YAPEAUHSPRITE__@@PEAUHWND__@@_KPEAUHDEV__@@H@Z
 *     CheckAndProcessSurfaceComplete
 *     GreAddLogicalSurfaceToDirtyQueue
 *     GreHintSpriteShape
 *     GrepSfmRemoveSurfaces
 *     GreSfmCloseCompositorRef
 *     GreSfmOpenCompositorRef
 *     GreSfmRegisterLogicalSurfaceForSignaling
 * Callees:
 *     <none>
 */

void __fastcall SFMLOGICALSURFACEREF::LockLogicalSurfaceObj(SFMLOGICALSURFACEREF *this, __int64 a2)
{
  HLSURF v3; // rcx

  if ( a2 )
  {
    v3 = (HLSURF)a2;
    LOBYTE(a2) = 18;
    *((_QWORD *)this + 4) = HmgLock((__int64)v3, a2);
  }
}
