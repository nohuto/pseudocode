/*
 * XREFs of ??0CValuePtr@@QEAA@PEAVValue@DirectUI@@@Z
 * Callers:
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 */

CValuePtr *__fastcall CValuePtr::CValuePtr(CValuePtr *this, struct DirectUI::Value *a2)
{
  *(_QWORD *)this = 0LL;
  CValuePtr::Release(this);
  *(_QWORD *)this = a2;
  return this;
}
