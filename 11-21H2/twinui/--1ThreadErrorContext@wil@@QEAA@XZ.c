/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ @ 0x1800B3F90
 * Callers:
 *     _CInputDialExperienceManager::FindApplicationController_::_1_::dtor$0 @ 0x18027255D (_CInputDialExperienceManager--FindApplicationController_--_1_--dtor$0.c)
 *     _CInputDialExperienceManager::SetApplicationController_::_1_::dtor$0 @ 0x180276182 (_CInputDialExperienceManager--SetApplicationController_--_1_--dtor$0.c)
 *     _CInputDialExperienceManager::SuppressMenu_::_1_::dtor$0 @ 0x180277BE0 (_CInputDialExperienceManager--SuppressMenu_--_1_--dtor$0.c)
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$3 @ 0x18030D08A (_TryGetRestrictionAccessHKEY_--_1_--dtor$3.c)
 *     _CXHHostAppManagerBase::Initialize_::_1_::dtor$11 @ 0x180427649 (_CXHHostAppManagerBase--Initialize_--_1_--dtor$11.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
}
