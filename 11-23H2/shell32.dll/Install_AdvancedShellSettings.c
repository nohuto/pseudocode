/*
 * XREFs of ?Install_AdvancedShellSettings@@YAXXZ
 * Callers:
 *     ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z
 * Callees:
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z
 *     ?SaveAdvancedSettings@CachedShellState@@QEAAXXZ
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
