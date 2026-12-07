/*
 * XREFs of _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$9
 * Callers:
 *     <none>
 * Callees:
 *     ??1critical_section_impl@details@pplx@@QEAA@XZ
 */

void __fastcall ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  pplx::details::critical_section_impl::~critical_section_impl((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 48) + 336LL));
}
