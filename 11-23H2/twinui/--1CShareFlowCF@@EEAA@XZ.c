/*
 * XREFs of ??1CShareFlowCF@@EEAA@XZ @ 0x180390764
 * Callers:
 *     ??_GCShareFlowCF@@EEAAPEAXI@Z @ 0x1803907F0 (--_GCShareFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180073A80 (DllRelease.c)
 */

void __fastcall CShareFlowCF::~CShareFlowCF(CShareFlowCF *this)
{
  *(_QWORD *)this = &CShareFlowCF::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
}
