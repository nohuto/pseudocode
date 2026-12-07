/*
 * XREFs of PhysicalToLogicalInPlaceRgn
 * Callers:
 *     ?CalcVisRgnWorker@@YAHQEBUtagWND@@PEAPEAUHRGN__@@K@Z
 *     ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 *     ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 * Callees:
 *     PhysicalToLogicalInPlaceRgnWorker
 */

__int64 __fastcall PhysicalToLogicalInPlaceRgn(const struct tagWND *a1, __int64 *a2)
{
  return PhysicalToLogicalInPlaceRgnWorker(a1, a2, 0);
}
