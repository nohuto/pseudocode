/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::Error @ 0x180082E50
 * Callers:
 *     sub_180082E90 @ 0x180082E90 (sub_180082E90.c)
 * Callees:
 *     _anonymous_namespace_::FodProgressHandler::OnTaskComplete @ 0x180083604 (_anonymous_namespace_--FodProgressHandler--OnTaskComplete.c)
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
