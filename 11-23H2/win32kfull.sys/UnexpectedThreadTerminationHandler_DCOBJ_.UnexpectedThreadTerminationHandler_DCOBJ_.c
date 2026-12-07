/*
 * XREFs of ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 * Callers:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DCOBJ@@QEAA@XZ
 *     ??0XFERDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?bEndDocInternal@@YAHPEAUHDC__@@KG@Z
 *     ?bSpUpdateSprite@@YAHPEAVSPRITE@@PEAUHDC__@@PEAU_POINTL@@PEAUtagSIZE@@12KPEAU_BLENDFUNCTION@@KPEAU_RECTL@@@Z
 *     ?GreCreateDIBitmapReal@@YAPEAUHBITMAP__@@PEAUHDC__@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 *     ?GreExtTextOutWInternal@@YAHPEAUHDC__@@HHIPEAUtagRECT@@PEAGHPEAHPEAXKW4EntryPoint@RFONTOBJ@@@Z
 *     ?GreGetDIBitsInternalImpl@@YAHPEAUHDC__@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?GreSetDIBitsToDeviceInternalImpl@@YAHPEAUHDC__@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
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
 *     GreMaskBlt
 *     GrePolyPatBlt
 *     GreRectVisible
 *     GreSelectFont
 *     GreSelectFontInternal
 *     GreSetBkColor
 *     GreSetBkMode
 *     GreSetStretchBltMode
 *     GreSetTextColor
 *     GreStretchBltInternal
 *     NtGdiBitBltInternal
 *     NtGdiGetDCObject
 *     NtGdiModifyWorldTransform
 *     NtGdiPatBlt
 * Callees:
 *     <none>
 */

_OWORD *__fastcall UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(_OWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  PushThreadGuardedObject(
    (__int64)a1,
    (unsigned __int64)(a1 - 2) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64),
    (__int64)UnexpectedThreadTerminationHandler<DCOBJ>::OnUnexpectedThreadTerminationStatic);
  return a1;
}
