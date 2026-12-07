/*
 * XREFs of ?ReleaseAndGetAddressOf@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAPEAUIUnknown@@XZ
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IUnknown>::ReleaseAndGetAddressOf(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1);
  return a1;
}
