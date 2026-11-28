/*
 * XREFs of ??1CShareFlowCF@@EEAA@XZ @ 0x1803957D4
 * Callers:
 *     ??_GCShareFlowCF@@EEAAPEAXI@Z @ 0x180395860 (--_GCShareFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x1800095A8 (DllRelease.c)
 */

void __fastcall CShareFlowCF::~CShareFlowCF(CShareFlowCF *this)
{
  *(_QWORD *)this = &CShareFlowCF::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
}
