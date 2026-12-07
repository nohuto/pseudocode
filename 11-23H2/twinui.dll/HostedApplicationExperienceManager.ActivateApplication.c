/*
 * XREFs of ?ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z
 */

__int64 __fastcall HostedApplicationExperienceManager::ActivateApplication(
        HostedApplicationExperienceManager *this,
        char *a2,
        char *a3,
        IUnknown *a4,
        struct IHostedApplicationActivationManagerPrivateCallbacks *a5,
        struct IInspectable *a6)
{
  return HostedApplicationExperienceManager::ActivateApplicationWithOptions(
           (__int64)this - 120,
           a2,
           a3,
           a4,
           (IUnknown *)a5,
           a6 != 0LL ? 8 : 0,
           (IUnknown *)a6,
           0LL);
}
