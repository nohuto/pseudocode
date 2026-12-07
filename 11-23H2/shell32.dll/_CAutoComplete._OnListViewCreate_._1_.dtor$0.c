/*
 * XREFs of _CAutoComplete::_OnListViewCreate_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThreadErrorContext@wil@@QEAA@XZ
 */

void __fastcall CAutoComplete::_OnListViewCreate_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)(a2 + 104));
}
