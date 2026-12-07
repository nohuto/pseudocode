/*
 * XREFs of ?bActive@RFONTOBJ@@QEBA_NAEBVSEMOBJSHARED@@@Z
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?bMakeInactiveHelper@RFONTOBJ@@QEAAHPEAPEAVRFONT@@@Z
 *     ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAVPDEVOBJ@@PEAVPFFOBJ@@H@Z
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vMakeInactive@RFONTOBJ@@QEAAXXZ
 *     prfntKillList
 * Callees:
 *     <none>
 */

bool __fastcall RFONTOBJ::bActive(RFONTOBJ *this, const struct SEMOBJSHARED *a2)
{
  return *(_DWORD *)(*(_QWORD *)this + 660LL) > 0;
}
