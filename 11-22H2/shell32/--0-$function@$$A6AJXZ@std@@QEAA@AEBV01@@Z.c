/*
 * XREFs of ??0?$function@$$A6AJXZ@std@@QEAA@AEBV01@@Z @ 0x18024DB30
 * Callers:
 *     ??$_Uninitialized_copy@PEBV?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@YAPEAV?$function@$$A6AJXZ@0@QEBV10@0PEAV10@AEAV?$allocator@V?$function@$$A6AJXZ@std@@@0@@Z @ 0x18024DA3C (--$_Uninitialized_copy@PEBV-$function@$$A6AJXZ@std@@V-$allocator@V-$function@$$A6AJXZ@std@@@2@@s.c)
 *     DllGetActivationFactory @ 0x180252360 (DllGetActivationFactory.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function<long (void)>::function<long (void)>(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx

  *(_QWORD *)(a1 + 56) = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 56);
  if ( v3 )
    *(_QWORD *)(a1 + 56) = (**v3)(v3, a1);
  return a1;
}
