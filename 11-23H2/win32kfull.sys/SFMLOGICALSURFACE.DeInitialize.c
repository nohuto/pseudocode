/*
 * XREFs of ?DeInitialize@SFMLOGICALSURFACE@@QEAAXPEAUHLSURF__@@@Z
 * Callers:
 *     ?bhLSurfDestroyLogicalSurfaceObject@@YAHPEAVSFMLOGICALSURFACE@@H@Z
 *     ?GreUpdateSpriteInternal@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXPEAUHDC__@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 * Callees:
 *     ?CleanupRegions@SFMLOGICALSURFACE@@QEAAXXZ
 *     ?CleanupShape@SFMLOGICALSURFACE@@QEAAXPEAVSURFACE@@@Z
 *     ?OwnsSurfaceCleanup@SFMLOGICALSURFACE@@QEAAPEAVSURFACE@@PEAUHLSURF__@@H@Z
 *     ?SetShape@SFMLOGICALSURFACE@@QEAAHPEAUHDEV__@@PEAU_SURFOBJ@@@Z
 *     ?SpNotifyLSurface@@YAJPEAUHDEV__@@PEAUHLSURF__@@HKPEAU_CD_HLSURF_CREATIONCONTEXT@@@Z
 */

void __fastcall SFMLOGICALSURFACE::DeInitialize(SFMLOGICALSURFACE *this, __int64 a2)
{
  Gre::Base *v4; // rcx
  HLSURF v5; // rdx
  _QWORD **v6; // rbx
  struct SURFACE *v7; // rsi

  SfmTokenArray::DeInitialize((__int64)this + 216);
  v6 = (_QWORD **)((char *)this + 24);
  if ( *((_DWORD *)Gre::Base::Globals(v4) + 798) )
  {
    *v6 = 0LL;
  }
  *(_QWORD *)this = a2;
  v7 = SFMLOGICALSURFACE::OwnsSurfaceCleanup(this, v5);
  if ( v7 )
  {
    SFMLOGICALSURFACE::SetShape(this, *v6, 0LL);
    SFMLOGICALSURFACE::CleanupShape(this, v7);
  }
  if ( *v6 )
  {
    SpNotifyLSurface(*v6, a2, 0, 0, 0LL);
    *v6 = 0LL;
  }
  SFMLOGICALSURFACE::CleanupRegions(this);
}
