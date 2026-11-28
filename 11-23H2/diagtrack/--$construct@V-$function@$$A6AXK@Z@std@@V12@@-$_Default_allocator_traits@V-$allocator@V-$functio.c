/*
 * XREFs of ??$construct@V?$function@$$A6AXK@Z@std@@V12@@?$_Default_allocator_traits@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@SAXAEAV?$allocator@V?$function@$$A6AXK@Z@std@@@1@QEAV?$function@$$A6AXK@Z@1@$$QEAV31@@Z @ 0x1801AD8D0
 * Callers:
 *     ??$_Emplace_reallocate@V?$function@$$A6AXK@Z@std@@@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAAPEAV?$function@$$A6AXK@Z@1@QEAV21@$$QEAV21@@Z @ 0x1801ACED8 (--$_Emplace_reallocate@V-$function@$$A6AXK@Z@std@@@-$vector@V-$function@$$A6AXK@Z@std@@V-$alloca.c)
 *     ??$_Uninitialized_move@PEAV?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@YAPEAV?$function@$$A6AXK@Z@0@QEAV10@0PEAV10@AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@@Z @ 0x1801AD124 (--$_Uninitialized_move@PEAV-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@.c)
 *     ?push_back@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAAX$$QEAV?$function@$$A6AXK@Z@2@@Z @ 0x1801B19B0 (-push_back@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@std@@.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18008F7FC (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall std::_Default_allocator_traits<std::allocator<std::function<void (unsigned long)>>>::construct<std::function<void (unsigned long)>,std::function<void (unsigned long)>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rdx

  *(_QWORD *)(a2 + 56) = 0LL;
  v4 = *(_QWORD *)(a3 + 56);
  if ( v4 )
  {
    if ( v4 == a3 )
    {
      *(_QWORD *)(a2 + 56) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      std::_Func_class<void,>::_Tidy(a3, v5);
    }
    else
    {
      *(_QWORD *)(a2 + 56) = v4;
      *(_QWORD *)(a3 + 56) = 0LL;
    }
  }
}
