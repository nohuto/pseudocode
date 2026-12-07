/*
 * XREFs of GreGetTextExtentW
 * Callers:
 *     ?DT_GetExtentMinusPrefixes@@YAHPEAUHDC__@@PEBGHIHPEAUDRAWTEXTDATA@@H@Z
 *     ?NeedsEndEllipsis@@YAHPEAUHDC__@@PEBGPEAHPEAUDRAWTEXTDATA@@I3H@Z
 *     ?PaintWatermark@@YAXPEAUHDC__@@PEBUtagRECT@@@Z
 *     ?xxxDrawItemUnderline@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGJ@Z
 *     ?xxxMNRecalcTabStrings@@YAKPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@IIKK@Z
 *     ?xxxTooltipGetSizeAndPosition@@YAHPEAUtagTOOLTIPWND@@PEAUtagSIZE@@PEAUtagPOINT@@@Z
 *     GetCharDimensions
 *     xxxDrawCaptionTemp
 *     xxxPSMGetTextExtent
 *     xxxPSMTextOut
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetTextExtentW@@YAHPEAUHDC__@@PEAGHPEAUtagSIZE@@IW4EntryPoint@RFONTOBJ@@@Z
 */

__int64 __fastcall GreGetTextExtentW(__int64 a1, unsigned __int16 *a2, unsigned int a3, struct tagSIZE *a4)
{
  __int64 v8; // rax
  _BYTE v10[48]; // [rsp+30h] [rbp-38h] BYREF

  v8 = SGDGetSessionState(a1);
  EUDCCountRegion::EUDCCountRegion((EUDCCountRegion *)v10, *(struct Gre::Full::SESSION_GLOBALS **)(v8 + 32));
  LODWORD(a4) = GrepGetTextExtentW(a1, a2, a3, a4, 1, COERCE_FLOAT(1024));
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v10);
  return (unsigned int)a4;
}
