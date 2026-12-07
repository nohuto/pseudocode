/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b70c5209c5676cb8296daabd8d05eee7___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b70c5209c5676cb8296daabd8d05eee7___::Run(
        __int64 a1)
{
  return BroadcastDVRComponent::ProcessCommandTask(*(_QWORD *)(a1 + 24), *(_DWORD *)(a1 + 16));
}
