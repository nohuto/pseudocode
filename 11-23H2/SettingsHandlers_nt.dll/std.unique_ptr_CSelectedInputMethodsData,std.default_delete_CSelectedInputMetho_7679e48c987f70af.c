/*
 * XREFs of ??1?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CKeyboardLogicSingleton@@UEAA@XZ
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z
 *     ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z
 *     ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z
 *     _CKeyboardLogicSingleton::SetKeyboardOverride_::_1_::dtor$1
 * Callees:
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z
 */

CSelectedInputMethodsData *__fastcall std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(
        CSelectedInputMethodsData **a1)
{
  CSelectedInputMethodsData *v1; // rcx
  CSelectedInputMethodsData *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CSelectedInputMethodsData::`scalar deleting destructor'(v1);
  }
  return result;
}
