/*
 * XREFs of _CAssocShellVerbElement::_GetSupportedProtocols_::_1_::dtor$7
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThreadErrorContext@wil@@QEAA@XZ
 */

void __fastcall CAssocShellVerbElement::_GetSupportedProtocols_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)(a2 + 104));
}
