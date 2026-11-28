/*
 * XREFs of SHRegDeleteUSValueW @ 0x180134B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __stdcall SHRegDeleteUSValueW(HUSKEY hUSKey, LPCWSTR pwzValue, SHREGDEL_FLAGS delRegFlags)
{
  return sub_1801347D8((__int64)hUSKey, pwzValue, delRegFlags, 0);
}
