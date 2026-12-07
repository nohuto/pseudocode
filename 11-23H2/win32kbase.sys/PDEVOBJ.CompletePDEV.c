/*
 * XREFs of ?CompletePDEV@PDEVOBJ@@QEAAXPEAUDHPDEV__@@PEAUHDEV__@@@Z
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEAG22PEAXPEAUtagREMOTETYPEONENODE@@PEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall PDEVOBJ::CompletePDEV(PDEVOBJ *this, struct DHPDEV__ *a2, HDEV a3)
{
  (*(void (__fastcall **)(struct DHPDEV__ *, HDEV))(*(_QWORD *)this + 2672LL))(a2, a3);
}
