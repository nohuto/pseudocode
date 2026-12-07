/*
 * XREFs of ??$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAX_KAEBQEAUFieldDef@bond@@1@Z
 * Callers:
 *     ??0?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAA@AEBV01@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0PA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_copy@PEAUFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@QEAU12@0PEAU12@AEAV?$allocator@UFieldDef@bond@@@0@@Z
 *     ??1?$_Tidy_guard@V?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@@std@@QEAA@XZ
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<bond::FieldDef>::_Construct_n<bond::FieldDef * const &,bond::FieldDef * const &>(
        _QWORD *a1,
        unsigned __int64 a2,
        struct bond::Metadata **a3,
        struct bond::Metadata **a4)
{
  unsigned __int64 size_of; // rax
  _WORD *v9; // rax
  _QWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x111111111111111LL )
    {
      std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
    }
    size_of = std::_Get_size_of_n<240>(a2);
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v9;
    a1[1] = v9;
    a1[2] = &v9[120 * a2];
    v10 = a1;
    a1[1] = std::_Uninitialized_copy<bond::FieldDef *>(*a3, *a4, v9);
    v10 = 0LL;
    std::_Tidy_guard<std::vector<bond::FieldDef>>::~_Tidy_guard<std::vector<bond::FieldDef>>((__int64 *)&v10);
  }
}
