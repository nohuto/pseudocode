/*
 * XREFs of ??$Field@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x1801EE874
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x1801ECC34 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1801ECC34.c)
 * Callees:
 *     ?WriteFieldBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x1800DB754 (-WriteFieldBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@Q.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActionsCache@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBURadialControllerActionsCache@Input@Data@Windows@@@Z @ 0x1801ECB5C (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1801ECB5C.c)
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801F1414 (--$Write@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryWriter@V-.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801F8380 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ?WriteContainerBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXIU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1801FBEA8 (-WriteContainerBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bon.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Field<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  _QWORD *v12; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v13; // [rsp+28h] [rbp-20h]
  __int64 *v14; // [rsp+30h] [rbp-18h] BYREF
  char v15; // [rsp+38h] [rbp-10h]

  if ( dword_180395C40 || *(_DWORD *)(a4 + 8) )
  {
    bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteFieldBegin(*a1, 13, 0xAu);
    bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteContainerBegin(
      *a1,
      *(unsigned int *)(a4 + 8),
      bond::get_type_id<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>::value);
    v9 = *(_QWORD **)a4;
    v13 = v9;
    v10 = (_QWORD *)*v9;
    v12 = (_QWORD *)*v9;
    while ( v10 != v9 )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>,std::_Iterator_base0>::operator++(
        &v12,
        v6,
        v7,
        v8);
      bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::Write<std::wstring>(*a1, v10 + 4);
      v14 = *a1;
      v15 = 0;
      bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,Windows::Data::Input::RadialControllerActionsCache>(
        (__int64)&v14,
        (__int64)(v10 + 8));
      v9 = v13;
      v10 = v12;
    }
  }
  return 0;
}
