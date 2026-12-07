/*
 * XREFs of ??0EUDCCountRegion@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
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

EUDCCountRegion *__fastcall EUDCCountRegion::EUDCCountRegion(
        EUDCCountRegion *this,
        struct Gre::Full::SESSION_GLOBALS *a2)
{
  __int64 v3; // rbx

  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 5) = a2;
  v3 = *((_QWORD *)a2 + 1661);
  GreAcquireSemaphoreSharedInternal(v3);
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"hsem", v3);
  GreAcquireSemaphore(*(_QWORD *)(*((_QWORD *)this + 5) + 13272LL));
  ++*(_DWORD *)(*((_QWORD *)this + 5) + 13300LL);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreFullGlobals.hsemEUDC1", *(_QWORD *)(*((_QWORD *)this + 5) + 13272LL));
  GreReleaseSemaphoreInternal(*(_QWORD *)(*((_QWORD *)this + 5) + 13272LL));
  if ( !*((_DWORD *)this + 8) )
  {
    PushThreadGuardedObject(
      (__int64)this,
      0LL,
      (__int64)_lambda_15f19474c8d9c079cbb9d12a9c9e3b8f_::_lambda_invoker_cdecl_);
    *((_DWORD *)this + 8) = 1;
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v3);
  GreReleaseSemaphoreInternal(v3);
  return this;
}
