/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@V?$function@$$A6AJXZ@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _std::_Uninitialized_copy_std::function_long___cdecl(void)__const___std::allocator_std::function_long___cdecl(void)______::_1_::dtor$0
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AJXZ@std@@@std@@@std@@YAXPEAV?$function@$$A6AJXZ@0@QEAV10@AEAV?$allocator@V?$function@$$A6AJXZ@std@@@0@@Z
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<std::function<long (void)>>>::~_Uninitialized_backout_al<std::allocator<std::function<long (void)>>>(
        __int64 *a1)
{
  return std::_Destroy_range<std::allocator<std::function<long (void)>>>(*a1, a1[1]);
}
