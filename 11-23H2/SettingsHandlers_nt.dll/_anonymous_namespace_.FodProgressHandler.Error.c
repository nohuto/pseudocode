/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::Error
 * Callers:
 *     sub_180082E90
 * Callees:
 *     _anonymous_namespace_::FodProgressHandler::OnTaskComplete
 */

__int64 __fastcall anonymous_namespace_::FodProgressHandler::Error(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  *a4 = 1;
  if ( a2 < 0 )
  {
    *a4 = 3;
    anonymous_namespace_::FodProgressHandler::OnTaskComplete(a1 - 8, 0LL);
  }
  return 0LL;
}
