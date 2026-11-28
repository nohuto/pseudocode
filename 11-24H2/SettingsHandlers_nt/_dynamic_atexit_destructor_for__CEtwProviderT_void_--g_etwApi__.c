/*
 * XREFs of _dynamic_atexit_destructor_for__CEtwProviderT_void_::g_etwApi__ @ 0x1802DACC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__CEtwProviderT_void_::g_etwApi__()
{
  __int64 result; // rax

  result = 0LL;
  CEtwProviderT<void>::g_etwApi = 0LL;
  qword_18040E4E8 = 0LL;
  qword_18040E4F0 = 0LL;
  qword_18040E4F8 = 0LL;
  return result;
}
