/*
 * XREFs of ?CleanupRegions@SFMLOGICALSURFACE@@QEAAXXZ
 * Callers:
 *     ?DeInitialize@SFMLOGICALSURFACE@@QEAAXPEAUHLSURF__@@@Z
 *     ?vspDestroyDwmSpriteObjInternal@@YAXPEAUHDEV__@@_NPEAVDWMSPRITE@@@Z
 * Callees:
 *     ?vClearMoveData@METAREGION@@QEAAXH@Z
 */

void __fastcall SFMLOGICALSURFACE::CleanupRegions(SFMLOGICALSURFACE *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  REGION::vDeleteREGION(*((_QWORD *)this + 11));
  v2 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 11) = 0LL;
  REGION::vDeleteREGION(v2);
  v3 = *(_QWORD *)this;
  *((_QWORD *)this + 10) = 0LL;
  EtwTraceLifetimeAccum(v3, 1LL);
  REGION::vDeleteREGION(*((_QWORD *)this + 16));
  *((_QWORD *)this + 16) = 0LL;
  METAREGION::vClearMoveData((SFMLOGICALSURFACE *)((char *)this + 128), 1);
}
