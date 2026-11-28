/*
 * XREFs of ?Install_AdvancedShellSettings@@YAXXZ @ 0x180398A94
 * Callers:
 *     ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z @ 0x18061B7A0 (-AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x1800BA318 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     ?SaveAdvancedSettings@CachedShellState@@QEAAXXZ @ 0x180398ADC (-SaveAdvancedSettings@CachedShellState@@QEAAXXZ.c)
 */

void Install_AdvancedShellSettings(void)
{
  CachedShellState *v0; // rax
  int v1; // [rsp+30h] [rbp+8h] BYREF

  AcquireSRWLockShared(&g_srwCachedShellState);
  v0 = CachedShellState::Get(&v1);
  CachedShellState::SaveAdvancedSettings(v0);
  ReleaseSRWLockShared(&g_srwCachedShellState);
}
