/*
 * XREFs of ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAXXZ @ 0x1802442B0
 * Callers:
 *     ??1?$_Tidy_guard@V?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@@std@@QEAA@XZ @ 0x180244028 (--1-$_Tidy_guard@V-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@@std@@QEAA@X.c)
 *     ??1StructDef@bond@@QEAA@XZ @ 0x1802441A8 (--1StructDef@bond@@QEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18002403C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@QEAU12@AEAV?$allocator@UFieldDef@bond@@@0@@Z @ 0x1802438B8 (--$_Destroy_range@V-$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@QEAU12@AEAV-$al.c)
 */

void __fastcall std::vector<bond::FieldDef>::_Tidy(__int64 a1)
{
  bond::FieldDef *v2; // rcx

  v2 = *(bond::FieldDef **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<bond::FieldDef>>(v2, *(bond::FieldDef **)(a1 + 8));
    std::_Deallocate<16,0>(*(void **)a1, 16 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
