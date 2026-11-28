/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::Terminate @ 0x1800E3720
 * Callers:
 *     sub_1800E3740 @ 0x1800E3740 (sub_1800E3740.c)
 * Callees:
 *     _anonymous_namespace_::FodProgressHandler::OnTaskComplete @ 0x1800E3124 (_anonymous_namespace_--FodProgressHandler--OnTaskComplete.c)
 */

__int64 __fastcall anonymous_namespace_::FodProgressHandler::Terminate(__int64 a1)
{
  anonymous_namespace_::FodProgressHandler::OnTaskComplete(a1 - 8, 1);
  return 0LL;
}
