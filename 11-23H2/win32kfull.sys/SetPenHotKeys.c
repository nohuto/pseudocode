/*
 * XREFs of ?SetPenHotKeys@@YAXXZ
 * Callers:
 *     RawInputThread
 * Callees:
 *     ?_RegisterHotKey@@YAHPEAUtagWND@@P6AX_K_J@ZHIIPEAUHWND__@@@Z
 */

void SetPenHotKeys(void)
{
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))PenHotkeyCallback, 0x19u, 16904, 0x83u, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))PenHotkeyCallback, 0x1Au, 16904, 0x82u, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))PenHotkeyCallback, 0x1Bu, 16904, 0x81u, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))PenHotkeyCallback, 0x1Cu, 16906, 0x83u, 0LL);
  _RegisterHotKey(0LL, (void (*)(unsigned __int64, __int64))PenHotkeyCallback, 0x1Du, 16906, 0x82u, 0LL);
}
