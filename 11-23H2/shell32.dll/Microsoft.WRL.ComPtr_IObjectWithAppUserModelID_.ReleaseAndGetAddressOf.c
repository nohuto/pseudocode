/*
 * XREFs of ?ReleaseAndGetAddressOf@?$ComPtr@UIObjectWithAppUserModelID@@@WRL@Microsoft@@QEAAPEAPEAUIObjectWithAppUserModelID@@XZ
 * Callers:
 *     ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IObjectWithAppUserModelID>::ReleaseAndGetAddressOf(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1);
  return a1;
}
