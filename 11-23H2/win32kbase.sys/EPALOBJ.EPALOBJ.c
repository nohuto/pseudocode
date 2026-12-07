/*
 * XREFs of ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEAG22PEAXPEAUtagREMOTETYPEONENODE@@PEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?MulEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEBGKPEAPEAUHSURF__@@KPEAU_GDIINFO@@KPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?vDynamicSwitchPalettes@@YAXPEAVSURFACE@@PEAVPDEV@@1@Z
 *     ?vRemoveRefPalettes@@YAXK@Z
 *     bInitPALOBJ
 *     EngDeletePalette
 *     GreDeleteObject
 *     NtGdiDeleteObjectApp
 * Callees:
 *     HmgShareLockCheck
 */

EPALOBJ *__fastcall EPALOBJ::EPALOBJ(EPALOBJ *this, struct HOBJ__ *a2)
{
  *(_QWORD *)this = 0LL;
  *(_QWORD *)this = HmgShareLockCheck(a2, 8);
  return this;
}
