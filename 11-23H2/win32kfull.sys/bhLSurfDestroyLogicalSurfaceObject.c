/*
 * XREFs of ?bhLSurfDestroyLogicalSurfaceObject@@YAHPEAVSFMLOGICALSURFACE@@H@Z
 * Callers:
 *     ??1SFMLOGICALSURFACEREF@@QEAA@XZ
 *     ?CreateHLSURFClone@SFMLOGICALSURFACE@@SAPEAUHLSURF__@@PEAUHDEV__@@PEAV1@HHH@Z
 *     ?hlsurfCreateLogicalSurfaceObject@@YAPEAUHLSURF__@@QEAUHDEV__@@KPEAU_CD_HLSURF_CREATIONCONTEXT@@@Z
 *     ?vspDestroyDwmSpriteObjInternal@@YAXPEAUHDEV__@@_NPEAVDWMSPRITE@@@Z
 *     CleanupHLSURF
 *     GreHintSpriteShape
 *     GrepSfmRemoveSurfaces
 *     GreSfmCloseCompositorRef
 *     SFMLOGICALSURFACEREF_vDestructorWrap
 * Callees:
 *     ?DeInitialize@SFMLOGICALSURFACE@@QEAAXPEAUHLSURF__@@@Z
 */

__int64 __fastcall bhLSurfDestroyLogicalSurfaceObject(struct SFMLOGICALSURFACE *a1, int a2)
{
  __int64 v2; // rsi
  unsigned int v3; // ebx
  SFMLOGICALSURFACE *v5; // rdi
  __int64 v7; // [rsp+20h] [rbp-18h]

  v2 = *(_QWORD *)a1;
  v3 = 0;
  v5 = a1;
  if ( *(_QWORD *)a1 )
  {
    LOBYTE(v7) = 18;
    v5 = (SFMLOGICALSURFACE *)HmgRemoveObject(v2, 0LL, 0LL, 1LL, v7, 0LL);
  }
  if ( v5 )
  {
    SFMLOGICALSURFACE::DeInitialize(v5, v2);
    FreeObject((__int64)v5, 18LL);
    if ( a2 )
    {
      EtwLogicalSurfDestroyEvent(v2, 0LL);
    }
    return 1;
  }
  return v3;
}
