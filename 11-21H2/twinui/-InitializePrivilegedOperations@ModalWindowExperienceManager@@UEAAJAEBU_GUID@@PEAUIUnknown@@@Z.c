/*
 * XREFs of ?InitializePrivilegedOperations@ModalWindowExperienceManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18003BC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ModalWindowExperienceManager::InitializePrivilegedOperations(
        ModalWindowExperienceManager *this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  return InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations>,Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations>>(
           a2,
           a3,
           (char *)this + 168,
           (char *)this + 176);
}
