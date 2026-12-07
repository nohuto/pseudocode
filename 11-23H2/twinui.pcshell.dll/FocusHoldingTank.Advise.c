/*
 * XREFs of ?Advise@FocusHoldingTank@@QEAAXPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 * Callees:
 *     ??4?$ComPtr@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@@Z
 */

void __fastcall FocusHoldingTank::Advise(
        FocusHoldingTank *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::ICortanaExperienceManager>::operator=(
    (__int64 *)this + 2,
    (__int64)a2);
}
