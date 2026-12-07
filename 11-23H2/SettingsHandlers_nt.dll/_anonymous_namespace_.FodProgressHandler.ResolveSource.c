/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::ResolveSource
 * Callers:
 *     sub_180083870
 * Callees:
 *     _anonymous_namespace_::FodProgressHandler::OnTaskComplete
 */

__int64 __fastcall anonymous_namespace_::FodProgressHandler::ResolveSource(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6)
{
  *a5 = 0LL;
  *a6 = 3;
  anonymous_namespace_::FodProgressHandler::OnTaskComplete(a1 - 8, 0LL);
  return 0LL;
}
