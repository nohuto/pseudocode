/*
 * XREFs of ??1CDevicesFlowCF@@EEAA@XZ @ 0x18037CDEC
 * Callers:
 *     ??_ECDevicesFlowCF@@EEAAPEAXI@Z @ 0x18037D0A0 (--_ECDevicesFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180073B90 (DllRelease.c)
 */

void __fastcall CDevicesFlowCF::~CDevicesFlowCF(CDevicesFlowCF *this)
{
  *(_QWORD *)this = &CDevicesFlowCF::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
}
