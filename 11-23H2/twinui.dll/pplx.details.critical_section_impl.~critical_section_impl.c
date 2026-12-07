/*
 * XREFs of ??1critical_section_impl@details@pplx@@QEAA@XZ
 * Callers:
 *     _CImmersiveMonitorManager::CImmersiveMonitorManager_::_1_::dtor$1
 *     _CImmersiveWindowMessageService::CImmersiveWindowMessageService_::_1_::dtor$1
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$9
 *     _pplx::details::_CancellationTokenState::_CancellationTokenState_::_1_::dtor$2
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall pplx::details::critical_section_impl::~critical_section_impl(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
