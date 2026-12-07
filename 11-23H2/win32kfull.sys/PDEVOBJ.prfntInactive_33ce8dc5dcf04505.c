/*
 * XREFs of ?prfntInactive@PDEVOBJ@@QEAAPEAVRFONT@@XZ
 * Callers:
 *     ?bFindRFONT@RFONTOBJ@@QEAAHPEAU_FD_XFORM@@KKAEAVPDEVOBJ@@PEAVEXFORMOBJ@@PEAVPFE@@HHHK@Z
 *     ?bMakeInactiveHelper@RFONTOBJ@@QEAAHPEAPEAVRFONT@@@Z
 *     ?UmfdZombifyAllUmfdFonts@@YAXXZ
 *     ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAVPDEVOBJ@@PEAVPFFOBJ@@H@Z
 *     ?vFindAndReplaceRFONT@@YAXAEAVPDEVOBJ@@00@Z
 *     ?vUnlinkAllEudcFromRFONTList@@YAXXZ
 *     prfntKillList
 *     vDeactivateEudcRFONTsWorker
 *     vRemoveAllInactiveRFONTs
 * Callees:
 *     <none>
 */

struct RFONT *__fastcall PDEVOBJ::prfntInactive(PDEVOBJ *this)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)this;
  if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x800000) != 0 )
  {
    return *(struct RFONT **)(*(_QWORD *)(v1 + 3496) + 1520LL);
  }
  else
  {
    return *(struct RFONT **)(v1 + 1520);
  }
}
