/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@WJI@EAAJPEAKPEAPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIids@CDeviceActivatedEventArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>::GetIids(
        __int64 a1,
        unsigned int *a2,
        __int64 *a3)
{
  return CDeviceActivatedEventArgs::GetIids(a1 - 152, a2, a3);
}
