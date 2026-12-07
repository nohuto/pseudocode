/*
 * XREFs of ?ActivateInstance@?$SimpleActivationFactory@VCustomShellExperienceRepository@CustomShell@Shell@Internal@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCustomShellExperienceRepository@CustomShell@Shell@Internal@Windows@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z
 */

__int64 __fastcall Microsoft::WRL::SimpleActivationFactory<Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository,0>::ActivateInstance(
        __int64 a1,
        Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository **a2)
{
  return Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository,IInspectable,>(a2);
}
