/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ @ 0x1800A5CAC
 * Callers:
 *     _CInputDialExperienceManager::FindApplicationController_::_1_::dtor$0 @ 0x180289E4D (_CInputDialExperienceManager--FindApplicationController_--_1_--dtor$0.c)
 *     _CInputDialExperienceManager::SetApplicationController_::_1_::dtor$0 @ 0x18028DD52 (_CInputDialExperienceManager--SetApplicationController_--_1_--dtor$0.c)
 *     _CInputDialExperienceManager::SuppressMenu_::_1_::dtor$0 @ 0x18028F460 (_CInputDialExperienceManager--SuppressMenu_--_1_--dtor$0.c)
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$7 @ 0x180303D56 (_TryGetRestrictionAccessHKEY_--_1_--dtor$7.c)
 *     _CXHHostAppManagerBase::Initialize_::_1_::dtor$11 @ 0x18042BC5B (_CXHHostAppManagerBase--Initialize_--_1_--dtor$11.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
}
