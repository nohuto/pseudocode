/*
 * XREFs of ??0cancellation_token_source@pplx@@QEAA@XZ @ 0x180067AAC
 * Callers:
 *     ??0CPenWorkspaceExperienceManager@@QEAA@XZ @ 0x180067880 (--0CPenWorkspaceExperienceManager@@QEAA@XZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802392AC (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??0_CancellationTokenState@details@pplx@@QEAA@XZ @ 0x180067AE8 (--0_CancellationTokenState@details@pplx@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009B44C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
pplx::cancellation_token_source *__fastcall pplx::cancellation_token_source::cancellation_token_source(
        pplx::cancellation_token_source *this)
{
  pplx::details::_CancellationTokenState *v2; // rcx
  __int64 v3; // rax

  v2 = (pplx::details::_CancellationTokenState *)operator new(0x70uLL);
  v3 = 0LL;
  if ( v2 )
    v3 = pplx::details::_CancellationTokenState::_CancellationTokenState(v2);
  *(_QWORD *)this = v3;
  return this;
}
