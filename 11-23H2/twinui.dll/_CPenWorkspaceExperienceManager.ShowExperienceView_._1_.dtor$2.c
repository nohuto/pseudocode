/*
 * XREFs of _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1cancellation_token_source@pplx@@QEAA@XZ
 */

void __fastcall CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  pplx::cancellation_token_source::~cancellation_token_source((pplx::details::_RefCounterBase **)(a2 + 80));
}
