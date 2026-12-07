/*
 * XREFs of ?ReleaseAndGetAddressOf@?$ComPtr@UIApplicationAssociationRegistrationInternal@@@WRL@Microsoft@@QEAAPEAPEAUIApplicationAssociationRegistrationInternal@@XZ
 * Callers:
 *     TryToResetToRecommendedApp
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IApplicationAssociationRegistrationInternal>::ReleaseAndGetAddressOf(
        __int64 *a1)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1);
  return a1;
}
