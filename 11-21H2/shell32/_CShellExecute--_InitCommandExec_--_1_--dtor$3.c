/*
 * XREFs of _CShellExecute::_InitCommandExec_::_1_::dtor$3 @ 0x180150AFC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CShellExecute::_InitCommandExec_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  wil::ShellBindContextHelper::~ShellBindContextHelper((wil::ShellBindContextHelper *)(a2 + 128));
}
