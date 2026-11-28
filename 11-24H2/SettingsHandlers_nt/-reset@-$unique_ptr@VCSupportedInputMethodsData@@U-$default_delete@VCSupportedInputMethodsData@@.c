/*
 * XREFs of ?reset@?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAAXPEAVCSupportedInputMethodsData@@@Z @ 0x180059FB0
 * Callers:
 *     ?OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ @ 0x180115620 (-OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ.c)
 *     ?OnSingletonDeinit@CInputMethodsData@@MEAAXXZ @ 0x180145600 (-OnSingletonDeinit@CInputMethodsData@@MEAAXXZ.c)
 *     ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x180145704 (-SetLanguage@CInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x180145AD4 (-_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x1801150F0 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 */

CSupportedInputMethodsData *__fastcall std::unique_ptr<CSupportedInputMethodsData>::reset(
        CSupportedInputMethodsData **a1,
        unsigned int a2)
{
  CSupportedInputMethodsData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CSupportedInputMethodsData *)CSupportedInputMethodsData::`scalar deleting destructor'(result, a2);
  return result;
}
