/*
 * XREFs of ??0XDCOBJ@@QEAA@XZ
 * Callers:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DCOBJ@@QEAA@XZ
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??0DCOBJA@@QEAA@XZ
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0MDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0MDCOBJA@@QEAA@PEAUHDC__@@H@Z
 *     ??0XFERDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?bEndDocInternal@@YAHPEAUHDC__@@KG@Z
 *     ?bSpUpdateSprite@@YAHPEAVSPRITE@@PEAUHDC__@@PEAU_POINTL@@PEAUtagSIZE@@12KPEAU_BLENDFUNCTION@@KPEAU_RECTL@@@Z
 *     ?GreCreateDIBitmapReal@@YAPEAUHBITMAP__@@PEAUHDC__@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 *     ?GreExtTextOutWInternal@@YAHPEAUHDC__@@HHIPEAUtagRECT@@PEAGHPEAHPEAXKW4EntryPoint@RFONTOBJ@@@Z
 *     ?GreGetDIBitsInternalImpl@@YAHPEAUHDC__@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?GreSetDIBitsToDeviceInternalImpl@@YAHPEAUHDC__@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 *     DrawEdge
 *     DrawFrameControl
 *     GreCreateCompatibleBitmapInternal
 *     GreDrawStream
 *     GreExcludeClipRect
 *     GreExtSelectClipRgnInternal
 *     GreGetAppClipBox
 *     GreGetDIBColorTable
 *     GreGetTextFaceW
 *     GreGradientFill
 *     GreHintDCWnd
 *     GreMaskBlt
 *     GrePolyPatBlt
 *     GreRectVisible
 *     GreSelectFont
 *     GreSelectFontInternal
 *     GreSelectRedirectionBitmap
 *     GreSetBkColor
 *     GreSetBkMode
 *     GreSetStretchBltMode
 *     GreSetTextColor
 *     GreStretchBltInternal
 *     NtGdiAlphaBlend
 *     NtGdiBitBltInternal
 *     NtGdiGetDCObject
 *     NtGdiModifyWorldTransform
 *     NtGdiPatBlt
 *     NtGdiSelectBitmap
 * Callees:
 *     <none>
 */

XDCOBJ *__fastcall XDCOBJ::XDCOBJ(XDCOBJ *this)
{
  Gre::Base *v2; // rcx
  struct Gre::Base::SESSION_GLOBALS *v3; // rax

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v3 = Gre::Base::Globals(v2);
  }
  else
  {
    v3 = (struct Gre::Base::SESSION_GLOBALS *)Gre::Base::UnusedGlobals;
  }
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 2) = v3;
  return this;
}
