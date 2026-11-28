/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@@std@@QEAA@XZ @ 0x1802171D4
 * Callers:
 *     _bond::StructDef::StructDef_::_1_::dtor$6 @ 0x18024AAB0 (_bond--StructDef--StructDef_--_1_--dtor$6.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@QEAU12@AEAV?$allocator@UFieldDef@bond@@@0@@Z @ 0x180216A20 (--$_Destroy_range@V-$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@QEAU12@AEAV-$al.c)
 */

void __fastcall std::_Tidy_guard<std::vector<bond::FieldDef>>::~_Tidy_guard<std::vector<bond::FieldDef>>(_QWORD ***a1)
{
  _QWORD **v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    if ( *v1 )
    {
      std::_Destroy_range<std::allocator<bond::FieldDef>>(*v1, v1[1]);
      std::_Deallocate<16,0>((char *)*v1, 16 * (((char *)v1[2] - (char *)*v1) >> 4));
      *v1 = 0LL;
      v1[1] = 0LL;
      v1[2] = 0LL;
    }
  }
}
