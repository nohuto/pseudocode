/*
 * XREFs of SHRegDeleteEmptyUSKeyW @ 0x180134AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __stdcall SHRegDeleteEmptyUSKeyW(HUSKEY hUSKey, LPCWSTR pwzSubKey, SHREGDEL_FLAGS delRegFlags)
{
  return sub_1801347D8((__int64)hUSKey, pwzSubKey, delRegFlags, 1);
}
