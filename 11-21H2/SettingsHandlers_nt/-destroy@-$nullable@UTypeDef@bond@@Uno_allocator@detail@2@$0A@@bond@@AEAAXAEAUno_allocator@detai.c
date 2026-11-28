/*
 * XREFs of ?destroy@?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detail@2@@Z @ 0x180217638
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@QEAU12@AEAV?$allocator@UFieldDef@bond@@@0@@Z @ 0x180216A20 (--$_Destroy_range@V-$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@QEAU12@AEAV-$al.c)
 *     ??1SchemaDef@bond@@QEAA@XZ @ 0x180217460 (--1SchemaDef@bond@@QEAA@XZ.c)
 *     ?destroy@?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detail@2@@Z @ 0x180217638 (-destroy@-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detai.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ?destroy@?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detail@2@@Z @ 0x180217638 (-destroy@-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detai.c)
 */

void __fastcall bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::destroy(__int64 a1)
{
  _QWORD *v1; // rbx

  v1 = *(_QWORD **)(a1 + 8);
  if ( v1 )
  {
    if ( v1[4] )
    {
      bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::destroy(v1 + 3, v1 + 3);
      v1[4] = 0LL;
    }
    if ( v1[2] )
    {
      bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::destroy(v1 + 1, v1 + 1);
      v1[2] = 0LL;
    }
    operator delete(v1);
  }
}
