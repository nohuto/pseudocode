/*
 * XREFs of ??$_Construct_n@AEBQEAURadialControllerTool@Input@Data@Windows@@AEBQEAU1234@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_KAEBQEAURadialControllerTool@Input@Data@Windows@@1@Z @ 0x1802371BC
 * Callers:
 *     ??0?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18023746C (--0-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002E600 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x1802372A0 (--$_Destroy_range@V-$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadi.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1802379C4 (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@std@@QEAA@XZ @ 0x180237A50 (--1-$_Tidy_guard@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControl.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Construct_n<Windows::Data::Input::RadialControllerTool * const &,Windows::Data::Input::RadialControllerTool * const &>(
        Windows::Data::Input::RadialControllerTool **a1,
        unsigned __int64 a2,
        const struct Windows::Data::Input::RadialControllerTool **a3,
        const struct Windows::Data::Input::RadialControllerTool **a4)
{
  __int64 v7; // rbx
  Windows::Data::Input::RadialControllerTool *v8; // rdi
  const struct Windows::Data::Input::RadialControllerTool *v9; // rbp
  const struct Windows::Data::Input::RadialControllerTool *i; // rbx
  Windows::Data::Input::RadialControllerTool **v11; // [rsp+60h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x1C71C71C71C71C7LL )
      std::_Xlength_error("vector too long");
    v7 = 144 * a2;
    v8 = (Windows::Data::Input::RadialControllerTool *)std::_Allocate<16,std::_Default_allocate_traits,0>(144 * a2);
    *a1 = v8;
    a1[1] = v8;
    a1[2] = (Windows::Data::Input::RadialControllerTool *)((char *)v8 + v7);
    v11 = a1;
    v9 = *a4;
    for ( i = *a3; i != v9; i = (const struct Windows::Data::Input::RadialControllerTool *)((char *)i + 144) )
    {
      Windows::Data::Input::RadialControllerTool::RadialControllerTool(v8, i);
      v8 = (Windows::Data::Input::RadialControllerTool *)((char *)v8 + 144);
    }
    std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(v8);
    a1[1] = v8;
    v11 = 0LL;
    std::_Tidy_guard<std::vector<Windows::Data::Input::RadialControllerTool>>::~_Tidy_guard<std::vector<Windows::Data::Input::RadialControllerTool>>(&v11);
  }
}
