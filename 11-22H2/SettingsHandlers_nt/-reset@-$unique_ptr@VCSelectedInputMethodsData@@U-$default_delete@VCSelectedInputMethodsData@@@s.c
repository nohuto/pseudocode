/*
 * XREFs of ?reset@?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAAXPEAVCSelectedInputMethodsData@@@Z @ 0x1800C10F4
 * Callers:
 *     ?OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ @ 0x1800C0DD0 (-OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ.c)
 * Callees:
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x1800C085C (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 */

CSelectedInputMethodsData *__fastcall std::unique_ptr<CSelectedInputMethodsData>::reset(CSelectedInputMethodsData **a1)
{
  CSelectedInputMethodsData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CSelectedInputMethodsData::`scalar deleting destructor'(result);
  return result;
}
