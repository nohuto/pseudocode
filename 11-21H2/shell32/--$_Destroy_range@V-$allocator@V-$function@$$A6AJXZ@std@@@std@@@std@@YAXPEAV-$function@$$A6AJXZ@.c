/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$function@$$A6AJXZ@std@@@std@@@std@@YAXPEAV?$function@$$A6AJXZ@0@QEAV10@AEAV?$allocator@V?$function@$$A6AJXZ@std@@@0@@Z @ 0x1801ED470
 * Callers:
 *     ?_Tidy@?$vector@V?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@AEAAXXZ @ 0x1801F0998 (-_Tidy@-$vector@V-$function@$$A6AJXZ@std@@V-$allocator@V-$function@$$A6AJXZ@std@@@2@@std@@AEAAXX.c)
 *     DllGetActivationFactory @ 0x1801F1180 (DllGetActivationFactory.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<std::function<long (void)>>>(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v2 = a2;
    v3 = a1;
    do
    {
      v4 = *(_QWORD *)(v3 + 56);
      if ( v4 )
      {
        LOBYTE(a2) = v4 != v3;
        result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, a2);
        *(_QWORD *)(v3 + 56) = 0LL;
      }
      v3 += 64LL;
    }
    while ( v3 != v2 );
  }
  return result;
}
