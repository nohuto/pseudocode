/*
 * XREFs of ??0CValuePtr@@QEAA@PEAVValue@DirectUI@@@Z @ 0x1803F3ED4
 * Callers:
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x18052EBB4 (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18006D0D4 (-Release@CValuePtr@@QEAAXXZ.c)
 */

CValuePtr *__fastcall CValuePtr::CValuePtr(CValuePtr *this, struct DirectUI::Value *a2)
{
  *(_QWORD *)this = 0LL;
  CValuePtr::Release((DirectUI::Value **)this);
  *(_QWORD *)this = a2;
  return this;
}
