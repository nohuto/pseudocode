/*
 * XREFs of ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 * Callers:
 *     ??0ECLIPOBJTMPBOUNDED@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVDCOBJ@@0K@Z
 *     ?bCheckDestSurfaceOverlap@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?bClipSrcDstRects@@YA_NQEAU_RECTL@@0PEAU1@1@Z
 *     ?bCreateDIB@MULTISURF@@AEAAHXZ
 *     ?bFill@@YAHAEAVEPATHOBJ@@PEAU_RECTL@@KP6AX1KPEAX@Z2@Z
 *     ?bSpBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpBltScreenToScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpDwmUpdateSpriteShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@PEAU_RECTL@@PEAVPALETTE@@PEAK4PEAPEAV3@@Z
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?bSpUpdateShape@@YAHPEAVSPRITE@@KPEAUHDC__@@1KPEAU_BLENDFUNCTION@@PEAU_POINTL@@PEAUtagSIZE@@PEAU_RECTL@@@Z
 *     ?bSpUpdateSprite@@YAHPEAVSPRITE@@PEAUHDC__@@PEAU_POINTL@@PEAUtagSIZE@@12KPEAU_BLENDFUNCTION@@KPEAU_RECTL@@@Z
 *     ?bTryLockShadowR@MULTIPANSURFLOCK@@QEAAHPEAU_RECTL@@PEAU_CLIPOBJ@@@Z
 *     ?EngStretchBltNew@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?EngStretchBltOld@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAH@Z
 *     ?NtGdiDrawStreamInternal@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVSURFACE@@PEAU_XLATEOBJ@@PEAU_RECTL@@4JPEADPEAU_DRAWSTREAMINFO@@@Z
 *     ?PanLockDisplayArea@@YAXPEAUDHPDEV__@@PEAU_RECTL@@@Z
 *     ?PanUnlockDisplayArea@@YAXPEAUDHPDEV__@@PEAU_RECTL@@@Z
 *     ?vInitStrDDAClip@@YAXPEAU_RECTL@@0000@Z
 *     ?vLockShadow@PANSURFLOCK@@QEAAXPEAU_RECTL@@PEAU_CLIPOBJ@@H@Z
 *     ?vLockShadowW@MULTIPANSURFLOCK@@QEAAXPEAU_RECTL@@PEAU_CLIPOBJ@@@Z
 *     ?vSetPointer@@YAXPEAUHDEV__@@PEAU_CURSINFO@@KKK@Z
 *     ?vSpDeletePerPixelAlphaFromColorKey@@YAXPEAU_SURFOBJ@@KPEAU_RECTL@@PEAE@Z
 *     ?vSpUpdatePerPixelAlphaFromColorKey@@YAXPEAU_SURFOBJ@@KPEAU_RECTL@@PEAPEAE@Z
 *     EngFillPath
 *     EngHTBlt
 *     EngPlgBlt
 *     GreSpDwmSyncCaptureSurfaceBits
 *     NtGdiAlphaBlend
 *     NtGdiTransparentBlt
 *     xxEngNineGrid
 * Callees:
 *     <none>
 */

int *__fastcall ERECTL::operator*=(int *a1, XLATEOBJ *a2)
{
  ULONG iUniq; // eax
  int v4; // r8d
  signed int flXlate; // eax
  int v6; // r10d
  int v7; // eax
  int v8; // edx
  signed int cEntries; // r11d
  int v10; // eax

  iUniq = a2->iUniq;
  v4 = *a1;
  if ( (signed int)a2->iUniq > *a1 )
  {
    *a1 = iUniq;
    v4 = iUniq;
  }
  flXlate = a2->flXlate;
  v6 = a1[1];
  if ( flXlate > v6 )
  {
    a1[1] = flXlate;
    v6 = flXlate;
  }
  v7 = *(_DWORD *)&a2->iSrcType;
  v8 = a1[2];
  if ( v7 < v8 )
  {
    a1[2] = v7;
    v8 = v7;
  }
  cEntries = a2->cEntries;
  v10 = a1[3];
  if ( cEntries < v10 )
  {
    a1[3] = cEntries;
    v10 = cEntries;
  }
  if ( v8 < v4 )
  {
    *a1 = v8;
  }
  else if ( v10 < v6 )
  {
    a1[1] = v10;
  }
  return a1;
}
