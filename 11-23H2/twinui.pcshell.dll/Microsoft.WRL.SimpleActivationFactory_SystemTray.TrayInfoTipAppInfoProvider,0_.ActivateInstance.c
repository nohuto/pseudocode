/*
 * XREFs of ?ActivateInstance@?$SimpleActivationFactory@VTrayInfoTipAppInfoProvider@SystemTray@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VTrayInfoTipAppInfoProvider@SystemTray@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z
 */

__int64 __fastcall Microsoft::WRL::SimpleActivationFactory<SystemTray::TrayInfoTipAppInfoProvider,0>::ActivateInstance(
        __int64 a1,
        SystemTray::TrayInfoTipAppInfoProvider **a2)
{
  return Microsoft::WRL::Details::MakeAndInitialize<SystemTray::TrayInfoTipAppInfoProvider,IInspectable,>(a2);
}
