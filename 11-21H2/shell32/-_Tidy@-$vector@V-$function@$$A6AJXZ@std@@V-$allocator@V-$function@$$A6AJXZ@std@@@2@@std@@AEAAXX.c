/*
 * XREFs of ?_Tidy@?$vector@V?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@AEAAXXZ @ 0x1801F0998
 * Callers:
 *     DllGetActivationFactory @ 0x1801F1180 (DllGetActivationFactory.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE14C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AJXZ@std@@@std@@@std@@YAXPEAV?$function@$$A6AJXZ@0@QEAV10@AEAV?$allocator@V?$function@$$A6AJXZ@std@@@0@@Z @ 0x1801ED470 (--$_Destroy_range@V-$allocator@V-$function@$$A6AJXZ@std@@@std@@@std@@YAXPEAV-$function@$$A6AJXZ@.c)
 */

void __fastcall std::vector<std::function<long (void)>>::_Tidy(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::function<long (void)>>>((__int64)v2, *(_QWORD *)(a1 + 8));
    std::_Deallocate<16,0>(*(void **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFC0uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
