/*
 * XREFs of ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAA@XZ
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ
 *     ?Release@?$CTSmartObj@PEAVCSupportedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 *     ?reset@?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAAXPEAVCSupportedInputMethodsData@@@Z
 * Callees:
 *     ??1CSupportedInputMethodsData@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

HMODULE *__fastcall CSupportedInputMethodsData::`scalar deleting destructor'(HMODULE *this)
{
  CSupportedInputMethodsData::~CSupportedInputMethodsData(this);
  operator delete(this);
  return this;
}
