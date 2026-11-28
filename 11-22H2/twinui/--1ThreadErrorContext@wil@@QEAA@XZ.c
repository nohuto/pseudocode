/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ @ 0x1800A5DFC
 * Callers:
 *     _CInputDialExperienceManager::FindApplicationController_::_1_::dtor$0 @ 0x18028A3BD (_CInputDialExperienceManager--FindApplicationController_--_1_--dtor$0.c)
 *     _CInputDialExperienceManager::SetApplicationController_::_1_::dtor$0 @ 0x18028E2C2 (_CInputDialExperienceManager--SetApplicationController_--_1_--dtor$0.c)
 *     _CInputDialExperienceManager::SuppressMenu_::_1_::dtor$0 @ 0x18028F9D0 (_CInputDialExperienceManager--SuppressMenu_--_1_--dtor$0.c)
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$7 @ 0x1803042C6 (_TryGetRestrictionAccessHKEY_--_1_--dtor$7.c)
 *     _CXHHostAppManagerBase::Initialize_::_1_::dtor$11 @ 0x18042C03B (_CXHHostAppManagerBase--Initialize_--_1_--dtor$11.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
}
