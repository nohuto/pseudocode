/*
 * XREFs of ??$_Uninitialized_copy@PEBV?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@YAPEAV?$function@$$A6AJXZ@0@QEBV10@0PEAV10@AEAV?$allocator@V?$function@$$A6AJXZ@std@@@0@@Z
 * Callers:
 *     DllGetActivationFactory
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AJXZ@std@@@std@@@std@@YAXPEAV?$function@$$A6AJXZ@0@QEAV10@AEAV?$allocator@V?$function@$$A6AJXZ@std@@@0@@Z
 *     ??0?$function@$$A6AJXZ@std@@QEAA@AEBV01@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Uninitialized_copy<std::function<long (void)> const *,std::allocator<std::function<long (void)>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 64LL )
  {
    std::function<long (void)>::function<long (void)>(a3, i);
    a3 += 64LL;
  }
  std::_Destroy_range<std::allocator<std::function<long (void)>>>(a3, a3);
  return a3;
}
