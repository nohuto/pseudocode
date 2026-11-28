/*
 * XREFs of ??1TypeDef@bond@@QEAA@XZ @ 0x180423B8C
 * Callers:
 *     _std::_Uninit_copy_bond::FieldDef___bond::FieldDef___std::allocator_bond::FieldDef____::_1_::catch$4 @ 0x180423798 (_std--_Uninit_copy_bond--FieldDef___bond--FieldDef___std--allocator_bond--FieldDef____--_1_--cat.c)
 *     ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ @ 0x180423A70 (--1-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ.c)
 *     ??1SchemaDef@bond@@QEAA@XZ @ 0x180423AC0 (--1SchemaDef@bond@@QEAA@XZ.c)
 *     ??1StructDef@bond@@QEAA@XZ @ 0x180423B30 (--1StructDef@bond@@QEAA@XZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180423B8C (--1TypeDef@bond@@QEAA@XZ.c)
 *     ??4?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z @ 0x180423BF8 (--4-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180423C58 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x180424004 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ?clear@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ @ 0x180424154 (-clear@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ.c)
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180423B8C (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall bond::TypeDef::~TypeDef(bond::TypeDef *this)
{
  void *v1; // rdi
  void *v3; // rdi

  v1 = (void *)*((_QWORD *)this + 4);
  if ( v1 )
  {
    bond::TypeDef::~TypeDef(*((bond::TypeDef **)this + 4));
    operator delete(v1);
    *((_QWORD *)this + 4) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    bond::TypeDef::~TypeDef(*((bond::TypeDef **)this + 2));
    operator delete(v3);
    *((_QWORD *)this + 2) = 0LL;
  }
}
