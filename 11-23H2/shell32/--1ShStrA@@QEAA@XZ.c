/*
 * XREFs of ??1ShStrA@@QEAA@XZ @ 0x18027226C
 * Callers:
 *     _CShellExecute::WowCreateProcess_::_1_::dtor$0 @ 0x180276599 (_CShellExecute--WowCreateProcess_--_1_--dtor$0.c)
 *     _CShellExecute::WowCreateProcess_::_1_::dtor$1 @ 0x1802765A5 (_CShellExecute--WowCreateProcess_--_1_--dtor$1.c)
 * Callees:
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x18065605C (-Reset@ShStrA@@QEAAXXZ.c)
 */

void __fastcall ShStrA::~ShStrA(ShStrA *this)
{
  ShStrA::Reset(this);
}
