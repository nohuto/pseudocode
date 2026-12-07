/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCSupportedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 * Callers:
 *     ??1CInputMethodsData@@UEAA@XZ
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ
 *     ?OnSingletonDeinit@CInputMethodsData@@MEAAXXZ
 *     ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z
 * Callees:
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z
 */

HMODULE *__fastcall CTSmartObj<CSupportedInputMethodsData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        HMODULE **a1)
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
