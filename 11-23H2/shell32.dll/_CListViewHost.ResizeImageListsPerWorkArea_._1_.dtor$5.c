/*
 * XREFs of _CListViewHost::ResizeImageListsPerWorkArea_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThreadErrorContext@wil@@QEAA@XZ
 */

void __fastcall CListViewHost::ResizeImageListsPerWorkArea_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)(a2 + 40));
}
