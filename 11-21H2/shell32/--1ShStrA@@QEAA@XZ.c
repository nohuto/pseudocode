/*
 * XREFs of ??1ShStrA@@QEAA@XZ @ 0x18021108C
 * Callers:
 *     _CShellExecute::WowCreateProcess_::_1_::dtor$0 @ 0x180216429 (_CShellExecute--WowCreateProcess_--_1_--dtor$0.c)
 *     _CShellExecute::WowCreateProcess_::_1_::dtor$1 @ 0x180216435 (_CShellExecute--WowCreateProcess_--_1_--dtor$1.c)
 * Callees:
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x1805A8B90 (-Reset@ShStrA@@QEAAXXZ.c)
 */

void __fastcall ShStrA::~ShStrA(ShStrA *this)
{
  ShStrA::Reset(this);
}
