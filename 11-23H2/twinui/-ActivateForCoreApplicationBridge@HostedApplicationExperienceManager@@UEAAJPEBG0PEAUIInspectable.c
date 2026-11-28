/*
 * XREFs of ?ActivateForCoreApplicationBridge@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@PEA_K@Z @ 0x18017E430
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x18017DE38 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@.c)
 */

__int64 __fastcall HostedApplicationExperienceManager::ActivateForCoreApplicationBridge(
        HostedApplicationExperienceManager *this,
        char *a2,
        char *a3,
        struct IInspectable *a4,
        struct IHostedApplicationActivationManagerPrivateCallbacks *a5,
        unsigned __int64 *a6)
{
  return HostedApplicationExperienceManager::ActivateApplicationWithOptions(
           (__int64)this - 120,
           a2,
           a3,
           (__int64)a4,
           (struct IUnknown *)a5,
           96,
           0LL,
           (__int64 *)a6);
}
