/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@V?$function@$$A6AJXZ@std@@@std@@@std@@QEAA@XZ @ 0x18024E114
 * Callers:
 *     _std::_Uninitialized_copy_std::function_long___cdecl(void)__const___std::allocator_std::function_long___cdecl(void)______::_1_::dtor$0 @ 0x18024DAA2 (_std--_Uninitialized_copy_std--function_long___cdecl(void)__const___std--allocator_std--function.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<std::function<long (void)>>>::~_Uninitialized_backout_al<std::allocator<std::function<long (void)>>>(
        __int64 *a1)
{
  return std::_Destroy_range<std::allocator<std::function<long (void)>>>(*a1, a1[1]);
}
