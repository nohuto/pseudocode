/*
 * XREFs of ?_Calculate_growth@?$vector@HV?$allocator@H@std@@@std@@AEBA_K_K@Z @ 0x1800CF6EC
 * Callers:
 *     ??$_Resize_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z @ 0x1800CA834 (--$_Resize_reallocate@I@-$vector@IV-$allocator@I@std@@@std@@AEAAX_KAEBI@Z.c)
 *     ?_Clear_and_reserve_geometric@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x1800D0128 (-_Clear_and_reserve_geometric@-$vector@IV-$allocator@I@std@@@std@@AEAAX_K@Z.c)
 *     ??$_Emplace_reallocate@AEBH@?$vector@HV?$allocator@H@std@@@std@@QEAAPEAHQEAHAEBH@Z @ 0x1800F5B44 (--$_Emplace_reallocate@AEBH@-$vector@HV-$allocator@H@std@@@std@@QEAAPEAHQEAHAEBH@Z.c)
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@QEAAPEAHQEAH$$QEAH@Z @ 0x1801F2134 (--$_Emplace_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@QEAAPEAHQEAH$$QEAH@Z.c)
 *     ??$_Resize_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX_KAEBH@Z @ 0x1801F406C (--$_Resize_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@AEAAX_KAEBH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<int>::_Calculate_growth(_QWORD *a1, unsigned __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // r9

  result = 0x3FFFFFFFFFFFFFFFLL;
  v3 = (__int64)(a1[2] - *a1) >> 2;
  v4 = v3 >> 1;
  if ( v3 <= 0x3FFFFFFFFFFFFFFFLL - (v3 >> 1) )
  {
    result = v4 + v3;
    if ( v4 + v3 < a2 )
      return a2;
  }
  return result;
}
