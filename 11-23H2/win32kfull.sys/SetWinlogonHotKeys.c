/*
 * XREFs of ?SetWinlogonHotKeys@@YAXXZ
 * Callers:
 *     RawInputThread
 * Callees:
 *     ?_RegisterHotKey@@YAHPEAUtagWND@@P6AX_K_J@ZHIIPEAUHWND__@@@Z
 */

void SetWinlogonHotKeys(void)
{
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))WinlogonHotkeyCallback, 0, 32771, 0x2Eu, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))WinlogonHotkeyCallback, 4u, 6, 0x1Bu, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))WinlogonHotkeyCallback, 5u, 32776, 0x4Cu, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))WinlogonHotkeyCallback, 6u, 8200, 0x55u, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))WinlogonHotkeyCallback, 0xDu, 24586, 0xDu, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))WinlogonHotkeyCallback, 0xEu, 24584, 0xDu, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))WinlogonHotkeyCallback, 0xCu, 24584, 0xBBu, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))WinlogonHotkeyCallback, 0xCu, 24584, 0x6Bu, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))WinlogonHotkeyCallback, 0xFu, 8206, 0x4Cu, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))WinlogonHotkeyCallback, 0xAu, 24586, 0x7Du, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))WinlogonHotkeyCallback, 7u, 8200, 0x50u, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))WinlogonHotkeyCallback, 8u, 8202, 0x50u, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))WinlogonHotkeyCallback, 9u, 8204, 0x50u, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))RotationLockCallback, 0xFFFFFFF4, 8200, 0x4Fu, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))WinlogonWinSpaceCallback, 0xFFFFFFF8, 8200, 0x20u, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))WinlogonWinSpaceCallback, 0xFFFFFFF7, 8202, 0x20u, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))WinlogonWinSpaceCallback, 0xFFFFFFF6, 8204, 0x20u, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))WinlogonWinSpaceCallback, 0xFFFFFFF5, 8206, 0x20u, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))WinlogonHotkeyCallback, 7u, 8200, 0x85u, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))WinlogonHotkeyCallback, 8u, 8202, 0x85u, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))WinlogonHotkeyCallback, 9u, 8204, 0x85u, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))RotationLockCallback, 0xFFFFFFF3, 24584, 0x7Du, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))WinlogonHotkeyCallback, 0xBu, 26632, 0x7Fu, 0LL);
  _RegisterHotKey(0LL, PTPEnableHotkeyCallback, 0xFFFFFFF2, 18442, 0x87u, 0LL);
}
