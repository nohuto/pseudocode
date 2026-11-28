/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::Terminate @ 0x1800839F0
 * Callers:
 *     sub_180083A10 @ 0x180083A10 (sub_180083A10.c)
 * Callees:
 *     _anonymous_namespace_::FodProgressHandler::OnTaskComplete @ 0x180083604 (_anonymous_namespace_--FodProgressHandler--OnTaskComplete.c)
 */

__int64 __fastcall anonymous_namespace_::FodProgressHandler::Terminate(__int64 a1, void *a2)
{
  LOBYTE(a2) = 1;
  anonymous_namespace_::FodProgressHandler::OnTaskComplete(a1 - 8, a2);
  return 0LL;
}
