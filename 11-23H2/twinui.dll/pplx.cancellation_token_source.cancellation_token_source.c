/*
 * XREFs of ??0cancellation_token_source@pplx@@QEAA@XZ
 * Callers:
 *     ??0CPenWorkspaceExperienceManager@@QEAA@XZ
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callees:
 *     ??0_CancellationTokenState@details@pplx@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
pplx::cancellation_token_source *__fastcall pplx::cancellation_token_source::cancellation_token_source(
        pplx::cancellation_token_source *this)
{
  pplx::details::_CancellationTokenState *v2; // rcx
  pplx::details::_CancellationTokenState *v3; // rax

  v2 = (pplx::details::_CancellationTokenState *)operator new(0x70uLL);
  v3 = 0LL;
  if ( v2 )
  {
    v3 = pplx::details::_CancellationTokenState::_CancellationTokenState(v2);
  }
  *(_QWORD *)this = v3;
  return this;
}
