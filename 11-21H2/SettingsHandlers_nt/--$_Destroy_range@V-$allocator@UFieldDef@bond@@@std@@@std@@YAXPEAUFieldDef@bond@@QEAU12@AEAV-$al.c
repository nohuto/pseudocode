/*
 * XREFs of ??$_Destroy_range@V?$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@QEAU12@AEAV?$allocator@UFieldDef@bond@@@0@@Z @ 0x180216A20
 * Callers:
 *     ??0StructDef@bond@@QEAA@AEBU01@@Z @ 0x180216F80 (--0StructDef@bond@@QEAA@AEBU01@@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@@std@@QEAA@XZ @ 0x1802171D4 (--1-$_Tidy_guard@V-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@@std@@QEAA@X.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAA@XZ @ 0x1802172A4 (--1-$_Uninitialized_backout_al@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAA@XZ.c)
 *     ??1StructDef@bond@@QEAA@XZ @ 0x1802174B8 (--1StructDef@bond@@QEAA@XZ.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x1802173C8 (--1Metadata@bond@@QEAA@XZ.c)
 *     ?destroy@?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detail@2@@Z @ 0x180217638 (-destroy@-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detai.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Destroy_range<std::allocator<bond::FieldDef>>(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v3; // rbx
  _QWORD *result; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 26;
    do
    {
      if ( v3[2] )
      {
        bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::destroy(v3 + 1, v3 + 1);
        v3[2] = 0LL;
      }
      if ( *v3 )
      {
        bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::destroy(v3 - 1, v3 - 1);
        *v3 = 0LL;
      }
      bond::Metadata::~Metadata((bond::Metadata *)(v3 - 26));
      v3 += 30;
      result = v3 - 26;
    }
    while ( v3 - 26 != a2 );
  }
  return result;
}
