/*
 * XREFs of ?prfntActive@PDEVOBJ@@QEAAPEAVRFONT@@XZ
 * Callers:
 *     ?bFindRFONT@RFONTOBJ@@QEAAHPEAU_FD_XFORM@@KKAEAVPDEVOBJ@@PEAVEXFORMOBJ@@PEAVPFE@@HHHK@Z
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?bRealizeFont@RFONTOBJ@@QEAAHPEAVXDCOBJ@@PEAVPDEVOBJ@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 *     ?UmfdZombifyAllUmfdFonts@@YAXXZ
 *     ?vFindAndReplaceRFONT@@YAXAEAVPDEVOBJ@@00@Z
 *     ?vUnlinkAllEudcFromRFONTList@@YAXXZ
 *     prfntKillList
 *     vDeactivateEudcRFONTsWorker
 * Callees:
 *     <none>
 */

struct RFONT *__fastcall PDEVOBJ::prfntActive(PDEVOBJ *this)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)this;
  if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x800000) != 0 )
  {
    return *(struct RFONT **)(*(_QWORD *)(v1 + 3496) + 1512LL);
  }
  else
  {
    return *(struct RFONT **)(v1 + 1512);
  }
}
