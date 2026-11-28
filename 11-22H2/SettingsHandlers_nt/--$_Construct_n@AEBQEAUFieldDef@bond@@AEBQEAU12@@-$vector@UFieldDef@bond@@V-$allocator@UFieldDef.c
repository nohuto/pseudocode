/*
 * XREFs of ??$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAX_KAEBQEAUFieldDef@bond@@1@Z @ 0x180243688
 * Callers:
 *     ??0?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180243DCC (--0-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180023FD8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ @ 0x18004FAEC (-_Xlength@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     ??$_Get_size_of_n@$0PA@@std@@YA_K_K@Z @ 0x1800C95F8 (--$_Get_size_of_n@$0PA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_copy@PEAUFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@QEAU12@0PEAU12@AEAV?$allocator@UFieldDef@bond@@@0@@Z @ 0x180243B6C (--$_Uninitialized_copy@PEAUFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDe.c)
 *     ??1?$_Tidy_guard@V?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@@std@@QEAA@XZ @ 0x180244028 (--1-$_Tidy_guard@V-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@@std@@QEAA@X.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<bond::FieldDef>::_Construct_n<bond::FieldDef * const &,bond::FieldDef * const &>(
        _QWORD *a1,
        unsigned __int64 a2,
        struct bond::Metadata **a3)
{
  size_t size_of; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x111111111111111LL )
      std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
    size_of = std::_Get_size_of_n<240>(a2);
    v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v7;
    a1[1] = v7;
    a1[2] = &v7[30 * a2];
    v8 = a1;
    a1[1] = std::_Uninitialized_copy<bond::FieldDef *>(*a3);
    v8 = 0LL;
    std::_Tidy_guard<std::vector<bond::FieldDef>>::~_Tidy_guard<std::vector<bond::FieldDef>>(&v8);
  }
}
