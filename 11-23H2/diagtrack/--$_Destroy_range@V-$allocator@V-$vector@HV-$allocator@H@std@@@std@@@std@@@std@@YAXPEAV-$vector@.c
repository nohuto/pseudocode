/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@std@@@std@@YAXPEAV?$vector@HV?$allocator@H@std@@@0@QEAV10@AEAV?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@0@@Z @ 0x1802D5CA4
 * Callers:
 *     ??$_Emplace_reallocate@$$V@?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@QEAAPEAV?$vector@HV?$allocator@H@std@@@1@QEAV21@@Z @ 0x1802D5CDC (--$_Emplace_reallocate@$$V@-$vector@V-$vector@HV-$allocator@H@std@@@std@@V-$allocator@V-$vector@.c)
 *     ??$_Uninitialized_move@PEAV?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@YAPEAV?$vector@HV?$allocator@H@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@0@@Z @ 0x1802D6A6C (--$_Uninitialized_move@PEAV-$vector@HV-$allocator@H@std@@@std@@V-$allocator@V-$vector@HV-$alloca.c)
 *     ??1?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@QEAA@XZ @ 0x1802D6C00 (--1-$vector@V-$vector@HV-$allocator@H@std@@@std@@V-$allocator@V-$vector@HV-$allocator@H@std@@@st.c)
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x1802D7720 (-Flatten@Prog@re2@@QEAAXXZ.c)
 *     _std::vector_std::vector_int_std::allocator_int____std::allocator_std::vector_int_std::allocator_int_______::_Emplace_reallocate___::_1_::catch$0 @ 0x180367DBC (_std--vector_std--vector_int_std--allocator_int____std--allocator_std--vector_int_std--allocator.c)
 * Callees:
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18012F278 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<std::vector<int>>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      std::vector<unsigned int>::_Tidy(v3);
      v3 += 24LL;
    }
    while ( v3 != a2 );
  }
}
