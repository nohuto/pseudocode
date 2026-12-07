/*
 * XREFs of ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z
 * Callers:
 *     ??$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettings@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@2@@Z
 * Callees:
 *     ??$Read@USchema@RadialControllerTool@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBURadialControllerTool@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerTool@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerTool@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@2@@Z
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?WriteContainerBegin@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXIU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z
 *     ?WriteContainerBegin@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXIW4BondDataType@3_bond_enumerators@2@@Z
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Write<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>>(
        int ***a1,
        __int64 a2)
{
  char result; // al
  _QWORD **v4; // r9
  _QWORD *v5; // r10
  _QWORD *v6; // r9
  __int64 v7; // r9
  __int64 v8; // r10
  __int64 v9; // rdx
  __int64 v10; // r10
  __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rax
  _QWORD *v14; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v15; // [rsp+28h] [rbp-40h]
  int **v16; // [rsp+30h] [rbp-38h] BYREF
  char v17; // [rsp+38h] [rbp-30h]
  __int64 v18; // [rsp+40h] [rbp-28h] BYREF
  char v19; // [rsp+48h] [rbp-20h]

  result = bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::WriteContainerBegin(*a1, *(_DWORD *)(a2 + 8));
  v5 = *v4;
  v15 = v5;
  v6 = (_QWORD *)*v5;
  v14 = (_QWORD *)*v5;
  while ( v6 != v5 )
  {
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>,std::_Iterator_base0>::operator++(&v14);
    bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::Write<std::wstring>(*a1, v7 + 32);
    result = bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::WriteContainerBegin(
               (__int64)*a1,
               954437177 * (unsigned int)((__int64)(*(_QWORD *)(v8 + 40) - *(_QWORD *)(v8 + 32)) >> 4));
    v11 = *(_QWORD *)(v10 + 32);
    v12 = *(_QWORD *)(v10 + 40);
    while ( v11 != v12 )
    {
      v13 = v11;
      v16 = *a1;
      v17 = 0;
      v11 += 144LL;
      v18 = v13;
      v19 = 0;
      result = bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerTool const &,bond::StaticParser<Windows::Data::Input::RadialControllerTool const &>>::Read<Windows::Data::Input::RadialControllerTool::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>>(
                 &v18,
                 v9,
                 &v16);
    }
    v5 = v15;
    v6 = v14;
  }
  return result;
}
