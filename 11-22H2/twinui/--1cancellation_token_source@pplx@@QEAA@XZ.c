/*
 * XREFs of ??1cancellation_token_source@pplx@@QEAA@XZ @ 0x18023297C
 * Callers:
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$2 @ 0x180239B5F (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$2.c)
 * Callees:
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x18023D728 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

void __fastcall pplx::cancellation_token_source::~cancellation_token_source(pplx::details::_RefCounterBase **this)
{
  pplx::details::_RefCounterBase *v1; // rcx

  v1 = *this;
  if ( v1 )
    pplx::details::_RefCounterBase::_Release(v1);
}
