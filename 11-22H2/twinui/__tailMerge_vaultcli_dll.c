/*
 * XREFs of __tailMerge_vaultcli_dll @ 0x1800A161B
 * Callers:
 *     __imp_load_VaultOpenVault @ 0x1800A160F (__imp_load_VaultOpenVault.c)
 *     __imp_load_VaultRemoveItem @ 0x1800A169A (__imp_load_VaultRemoveItem.c)
 *     __imp_load_VaultCloseVault @ 0x1800A16AC (__imp_load_VaultCloseVault.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800777E0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_vaultcli_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_vaultcli_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
