/*
 * XREFs of ??1CCortanaExperienceFlowCF@@EEAA@XZ @ 0x18035E38C
 * Callers:
 *     ??_ECCortanaExperienceFlowCF@@EEAAPEAXI@Z @ 0x18035E3C0 (--_ECCortanaExperienceFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180073B90 (DllRelease.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCortanaExperienceFlowCF::~CCortanaExperienceFlowCF(CCortanaExperienceFlowCF *this)
{
  *(_QWORD *)this = &CCortanaExperienceFlowCF::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
}
