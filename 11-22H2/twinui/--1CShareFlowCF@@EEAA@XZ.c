/*
 * XREFs of ??1CShareFlowCF@@EEAA@XZ @ 0x180390CD4
 * Callers:
 *     ??_GCShareFlowCF@@EEAAPEAXI@Z @ 0x180390D60 (--_GCShareFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180073B90 (DllRelease.c)
 */

void __fastcall CShareFlowCF::~CShareFlowCF(CShareFlowCF *this)
{
  *(_QWORD *)this = &CShareFlowCF::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
}
