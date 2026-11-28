/*
 * XREFs of SHRegDeleteEmptyUSKeyW @ 0x18012E710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __stdcall SHRegDeleteEmptyUSKeyW(HUSKEY hUSKey, LPCWSTR pwzSubKey, SHREGDEL_FLAGS delRegFlags)
{
  return _PrivDeleteUSKeyOrValueW((HKEY *)hUSKey, pwzSubKey, delRegFlags, 1);
}
