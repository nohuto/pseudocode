/*
 * XREFs of ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x1801F1594
 * Callers:
 *     ??$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettings@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1801EF698 (--$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V-$Serializer@V-$Compa_ea_1801EF698.c)
 * Callees:
 *     ??$Read@USchema@RadialControllerTool@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerTool@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerTool@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerTool@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1801EF938 (--$Read@USchema@RadialControllerTool@Input@Data@Windows@@V-$Serializer@V-$CompactBinaryWriter@VO.c)
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801F1464 (--$Write@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryWriter@VO.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801F8380 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ?WriteContainerBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXIU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1801FBF64 (-WriteContainerBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXIU-$pair@W4BondDataT.c)
 *     ?WriteContainerBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXIW4BondDataType@3_bond_enumerators@2@@Z @ 0x1801FBFB4 (-WriteContainerBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXIW4BondDataType@3_bo.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Write<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>>(
        int ***a1,
        __int64 a2)
{
  char result; // al
  __int64 v4; // rdx
  __int64 v5; // r8
  _QWORD **v6; // r9
  _QWORD *v7; // r10
  _QWORD *v8; // r9
  __int64 v9; // r9
  __int64 v10; // r10
  __int64 v11; // r10
  _DWORD *v12; // rbx
  _DWORD *v13; // rsi
  _DWORD *v14; // rax
  _QWORD *v15; // [rsp+20h] [rbp-40h] BYREF
  _QWORD *v16; // [rsp+28h] [rbp-38h]
  int **v17; // [rsp+30h] [rbp-30h] BYREF
  char v18; // [rsp+38h] [rbp-28h]
  _DWORD *v19; // [rsp+40h] [rbp-20h] BYREF
  char v20; // [rsp+48h] [rbp-18h]

  result = bond::CompactBinaryWriter<bond::OutputCounter>::WriteContainerBegin(*a1, *(unsigned int *)(a2 + 8));
  v7 = *v6;
  v16 = v7;
  v8 = (_QWORD *)*v7;
  v15 = (_QWORD *)*v7;
  while ( v8 != v7 )
  {
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>,std::_Iterator_base0>::operator++(
      &v15,
      v4,
      v5,
      v8);
    bond::CompactBinaryWriter<bond::OutputCounter>::Write<std::wstring>(*a1, v9 + 32);
    result = bond::CompactBinaryWriter<bond::OutputCounter>::WriteContainerBegin(
               *a1,
               0x8E38E38E38E38E39uLL * ((__int64)(*(_QWORD *)(v10 + 40) - *(_QWORD *)(v10 + 32)) >> 4));
    v12 = *(_DWORD **)(v11 + 32);
    v13 = *(_DWORD **)(v11 + 40);
    while ( v12 != v13 )
    {
      v14 = v12;
      v17 = *a1;
      v18 = 0;
      v12 += 36;
      v19 = v14;
      v20 = 0;
      result = bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerTool const &,bond::StaticParser<Windows::Data::Input::RadialControllerTool const &>>::Read<Windows::Data::Input::RadialControllerTool::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
                 &v19,
                 v4,
                 &v17);
    }
    v7 = v16;
    v8 = v15;
  }
  return result;
}
