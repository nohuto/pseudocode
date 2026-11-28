/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@std@@@std@@YAXPEAV?$vector@HV?$allocator@H@std@@@0@QEAV10@AEAV?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@0@@Z @ 0x18029A6AC
 * Callers:
 *     ??$_Emplace_reallocate@$$V@?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@QEAAPEAV?$vector@HV?$allocator@H@std@@@1@QEAV21@@Z @ 0x18029A6E4 (--$_Emplace_reallocate@$$V@-$vector@V-$vector@HV-$allocator@H@std@@@std@@V-$allocator@V-$vector@.c)
 *     ??$_Uninitialized_move@PEAV?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@YAPEAV?$vector@HV?$allocator@H@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@0@@Z @ 0x18029B498 (--$_Uninitialized_move@PEAV-$vector@HV-$allocator@H@std@@@std@@V-$allocator@V-$vector@HV-$alloca.c)
 *     ??1?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@QEAA@XZ @ 0x18029B638 (--1-$vector@V-$vector@HV-$allocator@H@std@@@std@@V-$allocator@V-$vector@HV-$allocator@H@std@@@st.c)
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x18029C128 (-Flatten@Prog@re2@@QEAAXXZ.c)
 *     _std::vector_std::vector_int_std::allocator_int____std::allocator_std::vector_int_std::allocator_int_______::_Emplace_reallocate___::_1_::catch$0 @ 0x18032A479 (_std--vector_std--vector_int_std--allocator_int____std--allocator_std--vector_int_std--allocator.c)
 * Callees:
 *     ?_Tidy@?$vector@HV?$allocator@H@std@@@std@@AEAAXXZ @ 0x180298FDC (-_Tidy@-$vector@HV-$allocator@H@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<std::vector<int>>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      std::vector<int>::_Tidy(v3);
      v3 += 24LL;
    }
    while ( v3 != a2 );
  }
}
