/*
 * XREFs of ??1EUDCCountRegion@@QEAA@XZ
 * Callers:
 *     ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawIt@@YAHPEAUHDC__@@PEAUtagRECT@@IG@Z
 *     ?DT_InitDrawTextInfo@@YAHPEAUHDC__@@PEAUtagRECT@@IPEAUDRAWTEXTDATA@@PEAUtagDRAWTEXTPARAMS@@@Z
 *     ?GrepExtTextOutW@@YAHPEAUHDC__@@HHIPEBUtagRECT@@PEBGIPEBHW4EntryPoint@RFONTOBJ@@@Z
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 *     GetCharDimensions
 *     GreExtTextOutW
 *     GreGetTextCharsetInfo
 *     GreGetTextExtentW
 *     NtGdiExtEscape
 *     NtGdiExtTextOutW
 *     NtGdiFontIsLinked
 *     NtGdiGetCharABCWidthsW
 *     NtGdiGetCharacterPlacementW
 *     NtGdiGetCharWidthInfo
 *     NtGdiGetCharWidthW
 *     NtGdiGetEmbUFI
 *     NtGdiGetETM
 *     NtGdiGetFontData
 *     NtGdiGetFontUnicodeRanges
 *     NtGdiGetGlyphIndicesWInternal
 *     NtGdiGetGlyphOutline
 *     NtGdiGetKerningPairs
 *     NtGdiGetLinkedUFIs
 *     NtGdiGetOutlineTextMetricsInternalW
 *     NtGdiGetRealizationInfo
 *     NtGdiGetStringBitmapW
 *     NtGdiGetTextCharsetInfo
 *     NtGdiGetTextExtent
 *     NtGdiGetTextExtentExW
 *     NtGdiGetTextMetricsW
 *     NtGdiGetUFI
 *     NtGdiGetWidthTable
 *     NtGdiPolyTextOutW
 *     NtGdiQueryFontAssocInfo
 *     NtGdiStartDoc
 *     xxxDrawCaptionTemp
 *     xxxPSMTextOut
 * Callees:
 *     <none>
 */

void __fastcall EUDCCountRegion::~EUDCCountRegion(EUDCCountRegion *this)
{
  if ( *((_DWORD *)this + 8) )
  {
    PopThreadGuardedObject((__int64)this);
    *((_DWORD *)this + 8) = 0;
  }
  GreAcquireSemaphore(*(_QWORD *)(*((_QWORD *)this + 5) + 13272LL));
  --*(_DWORD *)(*((_QWORD *)this + 5) + 13300LL);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreFullGlobals.hsemEUDC1", *(_QWORD *)(*((_QWORD *)this + 5) + 13272LL));
  GreReleaseSemaphoreInternal(*(_QWORD *)(*((_QWORD *)this + 5) + 13272LL));
  if ( *((_DWORD *)this + 8) )
  {
    PopThreadGuardedObject((__int64)this);
    *((_DWORD *)this + 8) = 0;
  }
}
