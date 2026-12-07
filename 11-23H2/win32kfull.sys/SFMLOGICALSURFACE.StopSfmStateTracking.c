/*
 * XREFs of ?StopSfmStateTracking@SFMLOGICALSURFACE@@QEAAJPEAUHDEV__@@PEAUSfmState@@@Z
 * Callers:
 *     ??1SFMLOGICALSURFACEREF@@QEAA@XZ
 *     ?GreUpdateSpriteInternal@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXPEAUHDC__@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?vspDestroyDwmSpriteObjInternal@@YAXPEAUHDEV__@@_NPEAVDWMSPRITE@@@Z
 *     GreHintSpriteShape
 *     GrepSfmRemoveSurfaces
 *     GreSfmCloseCompositorRef
 *     SFMLOGICALSURFACEREF_vDestructorWrap
 * Callees:
 *     ?SpNotifyLSurfaceTracking@@YAJPEAUHDEV__@@PEAUHLSURF__@@H@Z
 */

__int64 __fastcall SFMLOGICALSURFACE::StopSfmStateTracking(SFMLOGICALSURFACE *this, _QWORD *a2, struct SfmState *a3)
{
  SFMLOGICALSURFACE **v6; // rdx
  SFMLOGICALSURFACE **v7; // rax

  *((_DWORD *)this + 61) &= ~8u;
  DEC_SHARE_REF_CNT();
  --*((_DWORD *)a3 + 14);
  v6 = (SFMLOGICALSURFACE **)*((_QWORD *)this + 4);
  if ( v6[1] != (SFMLOGICALSURFACE *)((char *)this + 32)
    || (v7 = (SFMLOGICALSURFACE **)*((_QWORD *)this + 5), *v7 != (SFMLOGICALSURFACE *)((char *)this + 32)) )
  {
    __fastfail(3u);
  }
  *v7 = (SFMLOGICALSURFACE *)v6;
  v6[1] = (SFMLOGICALSURFACE *)v7;
  if ( (*((_DWORD *)this + 61) & 0x80u) != 0 )
  {
    if ( a2 || (a2 = (_QWORD *)*((_QWORD *)this + 3)) != 0LL )
    {
      SpNotifyLSurfaceTracking(a2, *(HLSURF *)this, 0);
    }
    *((_DWORD *)this + 61) &= ~0x80u;
  }
  return 0LL;
}
