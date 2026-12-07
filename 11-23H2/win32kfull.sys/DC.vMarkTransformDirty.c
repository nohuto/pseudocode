/*
 * XREFs of ?vMarkTransformDirty@DC@@QEAAXXZ
 * Callers:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0H@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?bSpUpdateSprite@@YAHPEAVSPRITE@@PEAUHDC__@@PEAU_POINTL@@PEAUtagSIZE@@12KPEAU_BLENDFUNCTION@@KPEAU_RECTL@@@Z
 *     ?GreCreateDIBitmapReal@@YAPEAUHBITMAP__@@PEAUHDC__@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 *     ?GreExtTextOutWInternal@@YAHPEAUHDC__@@HHIPEAUtagRECT@@PEAGHPEAHPEAXKW4EntryPoint@RFONTOBJ@@@Z
 *     ?GreGetDIBitsInternalImpl@@YAHPEAUHDC__@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?GreSetDIBitsToDeviceInternalImpl@@YAHPEAUHDC__@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?iSetMapMode@DC@@QEAAHH@Z
 *     ?vLock@XDCOBJ@@IEAAXPEAUHDC__@@@Z
 *     DEVLOCKOBJ_bPrepareTrgDcoWrap
 *     DrawEdge
 *     DrawFrameControl
 *     GreCreateCompatibleBitmapInternal
 *     GreDrawStream
 *     GreExtSelectClipRgnInternal
 *     GreGetAppClipBox
 *     GreGetDIBColorTable
 *     GreGetTextFaceW
 *     GreGradientFill
 *     GrePolyPatBlt
 *     GreSelectFontInternal
 *     GreSetBkMode
 *     GreSetTextColor
 *     GreStretchBltInternal
 *     NtGdiBitBltInternal
 *     NtGdiGetDCObject
 *     NtGdiModifyWorldTransform
 *     NtGdiSelectBitmap
 * Callees:
 *     <none>
 */

void __fastcall DC::vMarkTransformDirty(DC *this)
{
  __int64 v1; // rdx

  *((_DWORD *)this + 130) &= ~4u;
  v1 = *((_QWORD *)this + 122);
  if ( (*((_DWORD *)this + 130) & 1) != 0 )
  {
    *(_DWORD *)(v1 + 340) |= 0x16090u;
  }
  else
  {
    *(_DWORD *)(v1 + 340) |= 0x6090u;
  }
}
