/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___::Run(
        __int64 a1)
{
  return BroadcastDVRComponent::OnApplicationViewChangedTask(
           *(_QWORD *)(a1 + 32),
           *(struct IApplicationView **)(a1 + 16),
           *(_DWORD *)(a1 + 24));
}
