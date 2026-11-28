/*
 * XREFs of _std::vector_std::function_void___cdecl(unsigned_long)__std::allocator_std::function_void___cdecl(unsigned_long)_____::_Emplace_reallocate_std::function_void___cdecl(unsigned_long)____::_1_::catch$0 @ 0x180357152
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV?$function@$$A6AXK@Z@0@QEAV10@AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@@Z @ 0x18008F6C0 (--$_Destroy_range@V-$allocator@V-$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV-$function@$$A6AXK@.c)
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::function_void___cdecl_unsigned_long___std::allocator_std::function_void___cdecl_unsigned_long______::_Emplace_reallocate_std::function_void___cdecl_unsigned_long_____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(*(_QWORD *)(a2 + 112), *(_QWORD *)(a2 + 120));
  std::_Deallocate<16,0>(*(char **)(a2 + 32), *(_QWORD *)(a2 + 136) << 6);
  throw;
}
