/*
 * XREFs of ?reset@?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAAXPEAVCSelectedInputMethodsData@@@Z
 * Callers:
 *     ?OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ
 * Callees:
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z
 */

CSelectedInputMethodsData *__fastcall std::unique_ptr<CSelectedInputMethodsData>::reset(CSelectedInputMethodsData **a1)
{
  CSelectedInputMethodsData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return CSelectedInputMethodsData::`scalar deleting destructor'(result);
  }
  return result;
}
