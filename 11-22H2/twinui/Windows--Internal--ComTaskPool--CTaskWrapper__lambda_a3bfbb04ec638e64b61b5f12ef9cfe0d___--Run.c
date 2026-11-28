/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___::Run @ 0x180387DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___::Run(
        __int64 a1)
{
  DeviceUninstaller::CompleteOperationAndNotify(*(DeviceUninstaller **)(a1 + 24), 0x80004005);
}
