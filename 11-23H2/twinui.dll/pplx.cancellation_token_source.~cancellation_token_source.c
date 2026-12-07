/*
 * XREFs of ??1cancellation_token_source@pplx@@QEAA@XZ
 * Callers:
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$2
 * Callees:
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ
 */

void __fastcall pplx::cancellation_token_source::~cancellation_token_source(pplx::details::_RefCounterBase **this)
{
  pplx::details::_RefCounterBase *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    pplx::details::_RefCounterBase::_Release(v1);
  }
}
