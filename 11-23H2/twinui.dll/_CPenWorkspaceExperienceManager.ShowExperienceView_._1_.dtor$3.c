/*
 * XREFs of _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1cancellation_token@pplx@@QEAA@XZ
 */

void __fastcall CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  pplx::cancellation_token::~cancellation_token((pplx::details::_RefCounterBase **)(a2 + 48));
}
