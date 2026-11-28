/*
 * XREFs of ??$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAX_KAEBQEAUFieldDef@bond@@1@Z @ 0x1800A03A0
 * Callers:
 *     ??$_Uninitialized_copy@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x1800A1148 (--$_Uninitialized_copy@PEAUStructDef@bond@@PEAU12@V-$allocator@UStructDef@bond@@@std@@@std@@YAPE.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002E600 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@QEAU12@AEAV?$allocator@UFieldDef@bond@@@0@@Z @ 0x1800A04A8 (--$_Destroy_range@V-$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@QEAU12@AEAV-$al.c)
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z @ 0x1800A39A8 (--0Metadata@bond@@QEAA@AEBU01@@Z.c)
 *     ??0TypeDef@bond@@QEAA@AEBU01@@Z @ 0x1800A3C94 (--0TypeDef@bond@@QEAA@AEBU01@@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@@std@@QEAA@XZ @ 0x1800A469C (--1-$_Tidy_guard@V-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@@std@@QEAA@X.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::vector<bond::FieldDef>::_Construct_n<bond::FieldDef * const &,bond::FieldDef * const &>(
        _QWORD *a1,
        unsigned __int64 a2,
        _WORD **a3,
        _QWORD *a4)
{
  __int64 v7; // rbx
  _WORD *v8; // rdi
  _WORD *v9; // rbp
  _WORD *i; // rbx
  _QWORD *v11; // [rsp+70h] [rbp+8h] BYREF
  _WORD *v12; // [rsp+78h] [rbp+10h]

  if ( a2 )
  {
    if ( a2 > 0x124924924924924LL )
      std::_Xlength_error("vector too long");
    v7 = 112 * a2;
    v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(224 * a2);
    *a1 = v8;
    a1[1] = v8;
    a1[2] = &v8[v7];
    v11 = a1;
    v9 = (_WORD *)*a4;
    for ( i = *a3; i != v9; i += 112 )
    {
      v12 = v8;
      bond::Metadata::Metadata((bond::Metadata *)v8, (const struct bond::Metadata *)i);
      v8[92] = i[92];
      bond::TypeDef::TypeDef((bond::TypeDef *)(v8 + 96), (const struct bond::TypeDef *)(i + 96));
      v8 += 112;
    }
    std::_Destroy_range<std::allocator<bond::FieldDef>>((bond::FieldDef *)v8);
    a1[1] = v8;
    v11 = 0LL;
    std::_Tidy_guard<std::vector<bond::FieldDef>>::~_Tidy_guard<std::vector<bond::FieldDef>>(&v11);
  }
}
