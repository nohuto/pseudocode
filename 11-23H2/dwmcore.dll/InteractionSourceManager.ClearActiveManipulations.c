/*
 * XREFs of ?ClearActiveManipulations@InteractionSourceManager@@AEAAXXZ
 * Callers:
 *     ??1InteractionSourceManager@@QEAA@XZ
 *     ?OnInteractionTrackerTransitionToCustomAnimation@InteractionSourceManager@@QEAAXXZ
 *     ?OnInteractionTrackerTransitionToIdle@InteractionSourceManager@@QEAAXW4ScrollState@@@Z
 * Callees:
 *     ?_Tidy@?$deque@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?SetCaptureState_RenderThread@CManipulation@@QEAAJW4CaptureState@@@Z
 */

void __fastcall InteractionSourceManager::ClearActiveManipulations(InteractionSourceManager *this)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 v3; // rbp

  v1 = *((_QWORD *)this + 13);
  v3 = v1 + *((_QWORD *)this + 14);
  while ( v1 != v3 )
  {
    CManipulation::SetCaptureState_RenderThread(
      *(CManipulation **)(*(_QWORD *)(*((_QWORD *)this + 11) + 8 * ((*((_QWORD *)this + 12) - 1LL) & (v1 >> 1)))
                        + 8 * (v1 & 1)),
      0);
    ++v1;
  }
  std::deque<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>::_Tidy((_QWORD *)this + 10);
}
