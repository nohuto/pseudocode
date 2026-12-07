/*
 * XREFs of ??1ShStrA@@QEAA@XZ
 * Callers:
 *     _CShellExecute::WowCreateProcess_::_1_::dtor$0
 *     _CShellExecute::WowCreateProcess_::_1_::dtor$1
 * Callees:
 *     ?Reset@ShStrA@@QEAAXXZ
 */

void __fastcall ShStrA::~ShStrA(ShStrA *this)
{
  ShStrA::Reset(this);
}
