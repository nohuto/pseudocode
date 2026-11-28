/*
 * XREFs of ?InitializePrivilegedOperations@DialogManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18001DC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DialogManager::InitializePrivilegedOperations(
        DialogManager *this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  return InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations>,Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations>>(
           a2,
           a3,
           (char *)this + 56,
           (char *)this + 64);
}
