/*
 * XREFs of ??0MDCOBJA@@QEAA@PEAUHDC__@@H@Z
 * Callers:
 *     DxgkEngGetDC
 *     DxgkEngLockVisRgn
 *     GreSetPaletteEntries
 *     NtGdiDdDDICreateDCFromMemory
 *     NtGdiResizePalette
 * Callees:
 *     ??0XDCOBJ@@QEAA@XZ
 */

MDCOBJA *__fastcall MDCOBJA::MDCOBJA(MDCOBJA *this, __int64 a2)
{
  __int64 v4; // rdx

  XDCOBJ::XDCOBJ(this);
  LOBYTE(v4) = 1;
  *(_QWORD *)this = HmgShareLockEx(a2, v4, 0LL);
  return this;
}
