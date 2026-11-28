/*
 * XREFs of ??$_Emplace_reallocate@V?$function@$$A6AXK@Z@std@@@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAAPEAV?$function@$$A6AXK@Z@1@QEAV21@$$QEAV21@@Z @ 0x1801ACED8
 * Callers:
 *     ?push_back@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAAX$$QEAV?$function@$$A6AXK@Z@2@@Z @ 0x1801B19B0 (-push_back@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@std@@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0EA@@std@@YA_K_K@Z @ 0x1800DEE48 (--$_Get_size_of_n@$0EA@@std@@YA_K_K@Z.c)
 *     ?_Change_array@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEAAXQEAV?$function@$$A6AXK@Z@2@_K1@Z @ 0x1801463C8 (-_Change_array@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@s.c)
 *     ?_Calculate_growth@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x180163124 (-_Calculate_growth@-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacy.c)
 *     ??$_Uninitialized_move@PEAV?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@YAPEAV?$function@$$A6AXK@Z@0@QEAV10@0PEAV10@AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@@Z @ 0x1801AD124 (--$_Uninitialized_move@PEAV-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@.c)
 *     ??$construct@V?$function@$$A6AXK@Z@std@@V12@@?$_Default_allocator_traits@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@SAXAEAV?$allocator@V?$function@$$A6AXK@Z@std@@@1@QEAV?$function@$$A6AXK@Z@1@$$QEAV31@@Z @ 0x1801AD8D0 (--$construct@V-$function@$$A6AXK@Z@std@@V12@@-$_Default_allocator_traits@V-$allocator@V-$functio.c)
 */

char *__fastcall std::vector<std::function<void (unsigned long)>>::_Emplace_reallocate<std::function<void (unsigned long)>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // r15
  size_t size_of; // rax
  __int64 v11; // rcx
  char *v12; // rdi
  char *v13; // rsi
  __int64 v14; // rdx
  char *v15; // r8
  __int64 v16; // rcx
  char *result; // rax
  __int64 v18; // [rsp+70h] [rbp+8h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 6;
  if ( v7 == 0x3FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v8 = v7 + 1;
  v9 = std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<64>(v9);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = &v12[v6 & 0xFFFFFFFFFFFFFFC0uLL];
  try
  {
    std::_Default_allocator_traits<std::allocator<std::function<void (unsigned long)>>>::construct<std::function<void (unsigned long)>,std::function<void (unsigned long)>>(
      v11,
      v13,
      a3);
    v18 = (__int64)v13;
    v14 = a1[1];
    v15 = v12;
    v16 = *a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<std::function<void (unsigned long)> *,std::allocator<std::function<void (unsigned long)>>>(
        v16,
        a2,
        v12);
      v18 = (__int64)v12;
      v15 = v13 + 64;
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<std::function<void (unsigned long)> *,std::allocator<std::function<void (unsigned long)>>>(
      v16,
      v14,
      v15);
    std::vector<std::function<void (unsigned long)>>::_Change_array((__int64)a1, (__int64)v12, v8, v9);
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(v18, (__int64)(v13 + 64));
    std::_Deallocate<16,0>(v12, v9 << 6);
    throw;
  }
  return result;
}
