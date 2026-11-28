/*
 * XREFs of ??0?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1801A9C8C
 * Callers:
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801AE070 (-InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSetti.c)
 *     ?GetSettingsCollection@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x1801B1110 (-GetSettingsCollection@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@MEAAJXZ.c)
 *     ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@1@PEAU21@0U_Copy_tag@01@@Z @ 0x1801BB218 (--$_Copy_nodes@U_Copy_tag@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G_ea_1801BB218.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ??$_Uninitialized_copy@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@0PEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x1801A9B74 (--$_Uninitialized_copy@PEAURadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControll.c)
 *     ??1?$_Tidy_guard@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@std@@QEAA@XZ @ 0x1801AA1DC (--1-$_Tidy_guard@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControl.c)
 */

// Hidden C++ exception states: #wind=1
Windows::Data::Input::RadialControllerTool **__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::vector<Windows::Data::Input::RadialControllerTool>(
        Windows::Data::Input::RadialControllerTool **a1,
        struct Windows::Data::Input::RadialControllerTool **a2)
{
  struct Windows::Data::Input::RadialControllerTool *v3; // rsi
  const struct Windows::Data::Input::RadialControllerTool *v4; // rbp
  Windows::Data::Input::RadialControllerTool *v5; // rax
  Windows::Data::Input::RadialControllerTool **v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v3 = *a2;
  v4 = a2[1];
  if ( *a2 != v4 )
  {
    if ( 0x8E38E38E38E38E39uLL * ((v4 - v3) >> 4) > 0x1C71C71C71C71C7LL )
      __scrt_throw_std_bad_array_new_length();
    v5 = (Windows::Data::Input::RadialControllerTool *)std::_Allocate<16,std::_Default_allocate_traits,0>(16 * ((v4 - v3) >> 4));
    *a1 = v5;
    a1[1] = v5;
    a1[2] = (Windows::Data::Input::RadialControllerTool *)((char *)v5 + 16 * ((v4 - v3) >> 4));
    v7 = a1;
    a1[1] = std::_Uninitialized_copy<Windows::Data::Input::RadialControllerTool *>(v3, v4, v5);
    v7 = 0LL;
    std::_Tidy_guard<std::vector<Windows::Data::Input::RadialControllerTool>>::~_Tidy_guard<std::vector<Windows::Data::Input::RadialControllerTool>>(&v7);
  }
  return a1;
}
