/*
 * XREFs of ?await_resume@?$notify_awaiter@AEAUDispatcherQueue@System@Windows@winrt@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     TouchEdgeGripperHost::CreateGripperWindowAsync$_ResumeCoro$1
 *     TouchEdgeGripperHost::DismissGripperWindowAsync$_ResumeCoro$1
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall winrt::impl::notify_awaiter<winrt::Windows::System::DispatcherQueue &>::await_resume(__int64 a1)
{
  if ( winrt_resume_handler )
  {
    winrt_resume_handler();
  }
  return *(_BYTE *)(a1 + 12);
}
