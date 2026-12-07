/*
 * XREFs of ?vClearMoveData@METAREGION@@QEAAXH@Z
 * Callers:
 *     ?bIntersectMoveWithDirty@METAREGION@@AEAAHPEAU_RECTL@@@Z
 *     ?bTrimMoveWithRegion@METAREGION@@AEAAHPEAVREGION@@H@Z
 *     ?CleanupRegions@SFMLOGICALSURFACE@@QEAAXXZ
 *     ?GrepSfmGetDirtyRgn@@YAJPEAVSFMLOGICALSURFACE@@_KPEAPEAUHRGN__@@222PEAU_POINTL@@PEAH4@Z
 *     ?vAddRectToMoveRegionHelper@METAREGION@@AEAAHPEAU_RECTL@@@Z
 *     ?vApplyMoveData@METAREGION@@AEAAHPEAU_RECTL@@PEAU_POINTL@@PEAVREGION@@@Z
 *     ?vCalculateNoMoveDirty@METAREGION@@AEAAXXZ
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 * Callees:
 *     <none>
 */

void __fastcall METAREGION::vClearMoveData(METAREGION *this, int a2)
{
  if ( *((_QWORD *)this + 2) && a2 )
  {
    REGION::vDeleteREGION();
  }
  if ( *((_QWORD *)this + 1) )
  {
    REGION::vDeleteREGION();
    *((_QWORD *)this + 1) = 0LL;
  }
  if ( *((_QWORD *)this + 4) && a2 )
  {
    REGION::vDeleteREGION();
  }
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 10) = 0;
}
