/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ
 * Callers:
 *     _CInputDialExperienceManager::FindApplicationController_::_1_::dtor$0
 *     _CInputDialExperienceManager::SetApplicationController_::_1_::dtor$0
 *     _CInputDialExperienceManager::SuppressMenu_::_1_::dtor$0
 *     _CXHHostAppManagerBase::Initialize_::_1_::dtor$11
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$7
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
  {
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
  }
}
