/*
 * XREFs of ?bValid@RFONTOBJ@@QEBAHXZ
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?bMakeInactiveHelper@RFONTOBJ@@QEAAHPEAPEAVRFONT@@@Z
 *     ?vMakeInactive@RFONTOBJ@@QEAAXXZ
 *     GreExtCreatePen
 *     NtGdiMakeObjectUnXferable
 *     NtGdiResizePalette
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RFONTOBJ::bValid(RFONTOBJ *this)
{
  return *(_QWORD *)this != 0LL;
}
