/*
 * XREFs of DllInitialize @ 0x1C003B1E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C003C230 @ 0x1C003C230 (sub_1C003C230.c)
 *     sub_1C0053044 @ 0x1C0053044 (sub_1C0053044.c)
 */

__int64 DllInitialize()
{
  sub_1C0053044();
  PoRegisterPowerSettingCallback(0LL, &SettingGuid, Callback, 0LL, &Handle);
  return sub_1C003C230();
}
