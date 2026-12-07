/*
 * XREFs of ?GetRuntimeClassName@ResourceMapCache@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::ResourceMapCache::GetRuntimeClassName(
        SystemSettings::DataModel::ResourceMapCache *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"ResourceMapCache", 0x10u, a2);
}
