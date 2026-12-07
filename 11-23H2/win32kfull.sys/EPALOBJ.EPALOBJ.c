/*
 * XREFs of ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 * Callers:
 *     ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 *     ?CreateCompatibleSurface@@YA?AVSURFREF@@PEAUHDEV__@@KPEAUHPALETTE__@@HHHHHHHHHKKPEAX@Z
 *     ?DrvRealizeHalftonePalette@@YAPEAVPALETTE@@PEAUHDEV__@@H@Z
 *     ?DxEngSelectPaletteToSurface@@YAPEAUHPALETTE__@@PEAU_SURFOBJ@@PEAU1@@Z
 *     ?DxEngSetPaletteState@@YAHPEAUHPALETTE__@@K_K@Z
 *     ?DxEngSyncPaletteTableWithDevice@@YAHPEAUHPALETTE__@@PEAUHDEV__@@@Z
 *     ?vSetupDevBitmap@@YAXPEAVPDEVOBJ@@PEAVSURFACE@@@Z
 *     EngHTBlt
 *     EngQueryPalette
 *     GreAnimatePalette
 *     GreCreateHalftonePalette
 *     GreExtGetObjectW
 *     GreGetPaletteEntries
 *     GreSetPaletteEntries
 *     GreUnrealizeObject
 *     NtGdiColorCorrectPalette
 *     NtGdiEngDeletePalette
 *     NtGdiGetNearestPaletteIndex
 *     NtGdiResizePalette
 * Callees:
 *     <none>
 */

EPALOBJ *__fastcall EPALOBJ::EPALOBJ(EPALOBJ *this, __int64 a2)
{
  HPALETTE v2; // rax

  *(_QWORD *)this = 0LL;
  v2 = (HPALETTE)a2;
  LOBYTE(a2) = 8;
  *(_QWORD *)this = HmgShareLockCheck((__int64)v2, a2);
  return this;
}
