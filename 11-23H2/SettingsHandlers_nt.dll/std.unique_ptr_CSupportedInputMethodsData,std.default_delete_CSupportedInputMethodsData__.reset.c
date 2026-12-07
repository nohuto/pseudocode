/*
 * XREFs of ?reset@?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAAXPEAVCSupportedInputMethodsData@@@Z
 * Callers:
 *     ?OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ
 * Callees:
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z
 */

HMODULE *__fastcall std::unique_ptr<CSupportedInputMethodsData>::reset(HMODULE **a1)
{
  HMODULE *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return CSupportedInputMethodsData::`scalar deleting destructor'(result);
  }
  return result;
}
