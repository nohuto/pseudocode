/*
 * XREFs of ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 * Callers:
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVDCOBJ@@0K@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVDCOBJ@@0KE@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVDCOBJ@@0KE@Z
 *     ?bStrokeAndOrFill@EPATHOBJ@@QEAAHAEAVXDCOBJ@@PEBU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?ExtTextOutRect@@YAHAEAVXDCOBJ@@PEAUtagRECT@@AEBUTag@RFONTOBJ@@@Z
 *     ?GrePolyPatBltInternal@@YAHAEAVXDCOBJ@@KPEAU_POLYPATBLT@@KKKKKK@Z
 *     ?GreRectBlt@@YAHAEAVDCOBJ@@PEAVERECTL@@@Z
 *     ?GreSetDIBitsToDeviceInternalImpl@@YAHPEAUHDC__@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 *     ?NtGdiInvertRgnInternal@@YAHPEAUHDC__@@PEAUHRGN__@@@Z
 *     DxgkEngAccumD3DPresentBounds
 *     GreDrawStream
 *     GreMaskBlt
 *     GrePlgBlt
 *     GreRectangle
 *     GreStretchBltInternal
 *     NtGdiAlphaBlend
 *     NtGdiExtFloodFill
 *     NtGdiFillRgn
 *     NtGdiFrameRgn
 *     NtGdiPatBlt
 *     NtGdiSetPixel
 *     NtGdiTransparentBlt
 *     NtGdiUpdateColors
 * Callees:
 *     ??_5ERECTL@@QEAAXAEBU_RECTL@@@Z
 */

void __fastcall XDCOBJ::vAccumulate(XDCOBJ *this, struct ERECTL *a2)
{
  XDCOBJ *v2; // r8
  __int64 v3; // rcx

  v2 = this;
  v3 = *(_QWORD *)this;
  if ( (*(_DWORD *)(v3 + 36) & 0x20) != 0 )
  {
    ERECTL::operator|=((_DWORD *)(v3 + 1064), a2);
  }
  if ( (*(_DWORD *)(*(_QWORD *)v2 + 36LL) & 0x80u) != 0 )
  {
    ERECTL::operator|=((_DWORD *)(*(_QWORD *)v2 + 1096LL), a2);
  }
}
