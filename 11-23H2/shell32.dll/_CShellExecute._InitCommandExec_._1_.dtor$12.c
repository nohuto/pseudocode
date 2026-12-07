/*
 * XREFs of _CShellExecute::_InitCommandExec_::_1_::dtor$12
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThreadErrorContext@wil@@QEAA@XZ
 */

void __fastcall CShellExecute::_InitCommandExec_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)(a2 + 120));
}
