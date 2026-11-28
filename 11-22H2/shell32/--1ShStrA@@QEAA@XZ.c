/*
 * XREFs of ??1ShStrA@@QEAA@XZ @ 0x1802722BC
 * Callers:
 *     _CShellExecute::WowCreateProcess_::_1_::dtor$0 @ 0x1802765E9 (_CShellExecute--WowCreateProcess_--_1_--dtor$0.c)
 *     _CShellExecute::WowCreateProcess_::_1_::dtor$1 @ 0x1802765F5 (_CShellExecute--WowCreateProcess_--_1_--dtor$1.c)
 * Callees:
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180656A9C (-Reset@ShStrA@@QEAAXXZ.c)
 */

void __fastcall ShStrA::~ShStrA(ShStrA *this)
{
  ShStrA::Reset(this);
}
