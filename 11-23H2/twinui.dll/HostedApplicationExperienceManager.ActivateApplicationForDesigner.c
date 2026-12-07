/*
 * XREFs of ?ActivateApplicationForDesigner@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z
 */

__int64 __fastcall HostedApplicationExperienceManager::ActivateApplicationForDesigner(
        HostedApplicationExperienceManager *this,
        char *a2,
        char *a3,
        IUnknown *a4,
        struct IHostedApplicationActivationManagerPrivateCallbacks *a5)
{
  return HostedApplicationExperienceManager::ActivateApplicationWithOptions(
           (__int64)this - 120,
           a2,
           a3,
           a4,
           (IUnknown *)a5,
           16,
           0LL,
           0LL);
}
