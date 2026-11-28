/*
 * XREFs of ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x1801150F0
 * Callers:
 *     ??1CKeyboardLogicSingleton@@UEAA@XZ @ 0x180039C98 (--1CKeyboardLogicSingleton@@UEAA@XZ.c)
 *     ??1CInputMethodsData@@UEAA@XZ @ 0x180039E90 (--1CInputMethodsData@@UEAA@XZ.c)
 *     ?reset@?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAAXPEAVCSupportedInputMethodsData@@@Z @ 0x180059FB0 (-reset@-$unique_ptr@VCSupportedInputMethodsData@@U-$default_delete@VCSupportedInputMethodsData@@.c)
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x180145AD4 (-_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     _dynamic_atexit_destructor_for__g_InputMethodsData__ @ 0x1802CB390 (_dynamic_atexit_destructor_for__g_InputMethodsData__.c)
 *     _dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__ @ 0x1802CB790 (_dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSupportedInputMethodsData@@QEAA@XZ @ 0x180115004 (--1CSupportedInputMethodsData@@QEAA@XZ.c)
 */

HMODULE *__fastcall CSupportedInputMethodsData::`scalar deleting destructor'(HMODULE *this)
{
  CSupportedInputMethodsData::~CSupportedInputMethodsData(this);
  operator delete(this);
  return this;
}
