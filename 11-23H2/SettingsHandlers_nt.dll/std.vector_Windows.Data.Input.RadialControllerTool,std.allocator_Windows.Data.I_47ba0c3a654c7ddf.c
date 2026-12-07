/*
 * XREFs of ??0?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@AEBV01@@Z
 * Callers:
 *     ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@1@PEAU21@0U_Copy_tag@01@@Z
 *     ?GetSettingsCollection@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@MEAAJXZ
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ
 * Callees:
 *     ??$_Uninitialized_copy@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@0PEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z
 *     ??1?$_Tidy_guard@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@std@@QEAA@XZ
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ
 *     ?allocate@?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@QEAAPEAURadialControllerTool@Input@Data@Windows@@_K@Z
 */

// Hidden C++ exception states: #wind=1
Windows::Data::Input::RadialControllerTool **__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::vector<Windows::Data::Input::RadialControllerTool>(
        Windows::Data::Input::RadialControllerTool **a1,
        struct Windows::Data::Input::RadialControllerTool **a2)
{
  unsigned __int64 v4; // rbx
  Windows::Data::Input::RadialControllerTool *v5; // rax
  Windows::Data::Input::RadialControllerTool **v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = 0x8E38E38E38E38E39uLL * ((a2[1] - *a2) >> 4);
  if ( v4 )
  {
    if ( v4 > 0x1C71C71C71C71C7LL )
    {
      std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
    }
    v5 = (Windows::Data::Input::RadialControllerTool *)std::allocator<Windows::Data::Input::RadialControllerTool>::allocate(
                                                         (__int64)a1,
                                                         0x8E38E38E38E38E39uLL * ((a2[1] - *a2) >> 4));
    *a1 = v5;
    a1[1] = v5;
    a1[2] = (Windows::Data::Input::RadialControllerTool *)((char *)v5 + 144 * v4);
    v7 = a1;
    a1[1] = std::_Uninitialized_copy<Windows::Data::Input::RadialControllerTool *>(*a2, a2[1], v5);
    v7 = 0LL;
    std::_Tidy_guard<std::vector<Windows::Data::Input::RadialControllerTool>>::~_Tidy_guard<std::vector<Windows::Data::Input::RadialControllerTool>>((__int64 *)&v7);
  }
  return a1;
}
