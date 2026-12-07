/*
 * XREFs of ?GetContractExtensionId@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetContractExtensionId(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[16], a2);
}
