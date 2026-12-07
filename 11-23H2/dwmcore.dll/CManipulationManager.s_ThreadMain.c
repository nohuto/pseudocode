/*
 * XREFs of ?s_ThreadMain@CManipulationManager@@KAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CManipulationManager::s_ThreadMain(LPVOID lpThreadParameter)
{
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)lpThreadParameter + 64LL))(lpThreadParameter);
  return 0LL;
}
