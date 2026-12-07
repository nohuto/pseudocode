/*
 * XREFs of ??$ActivationFactoryCallback@$01@Details@WRL@Microsoft@@YAJPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetActivationFactory@$01@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z
 */

__int64 __fastcall Microsoft::WRL::Details::ActivationFactoryCallback<2>(
        HSTRING a1,
        const struct Microsoft::WRL::Details::CreatorMap *a2)
{
  return Microsoft::WRL::Details::GetActivationFactory<2>(
           Microsoft::WRL::Details::ModuleBase::module_,
           (__int64)a2,
           a1,
           a2);
}
