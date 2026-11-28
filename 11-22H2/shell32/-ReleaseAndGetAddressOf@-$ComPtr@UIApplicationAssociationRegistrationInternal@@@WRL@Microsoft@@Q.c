/*
 * XREFs of ?ReleaseAndGetAddressOf@?$ComPtr@UIApplicationAssociationRegistrationInternal@@@WRL@Microsoft@@QEAAPEAPEAUIApplicationAssociationRegistrationInternal@@XZ @ 0x18033E9B8
 * Callers:
 *     TryToResetToRecommendedApp @ 0x180030DC4 (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IApplicationAssociationRegistrationInternal>::ReleaseAndGetAddressOf(
        __int64 *a1)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1);
  return a1;
}
