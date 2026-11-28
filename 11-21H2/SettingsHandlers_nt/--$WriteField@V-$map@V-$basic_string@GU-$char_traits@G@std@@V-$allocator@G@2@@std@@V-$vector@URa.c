/*
 * XREFs of ??$WriteField@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x1801BABDC
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x1801B75DC (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1801B75DC.c)
 * Callees:
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z @ 0x1800DB8E8 (--$WriteVariableUnsigned@I@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXI@Z.c)
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800E0058 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 *     ?WriteFieldBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x1800E01C8 (-WriteFieldBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@Q.c)
 *     ??$Write@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXAEBV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1801BA710 (--$Write@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     ?WriteContainerBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXIU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1801C768C (-WriteContainerBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bon.c)
 */

void __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::WriteField<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>>(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v6; // rbp
  _QWORD *j; // rsi
  __int64 **v8; // rcx
  _QWORD *v9; // rax
  __int64 i; // rcx
  __int64 *v11; // rdx
  __int64 *v12; // rbx
  _QWORD *v13; // r14
  unsigned int v14; // edi
  char *v15; // rdx

  bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteFieldBegin(*a1, 13, 0x28u);
  bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteContainerBegin(
    *a1,
    *(unsigned int *)(a4 + 8),
    bond::get_type_id<std::pair<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>>::value);
  v6 = *(_QWORD **)a4;
  j = **(_QWORD ***)a4;
  while ( j != v6 )
  {
    v8 = (__int64 **)j[2];
    v9 = j;
    if ( *((_BYTE *)v8 + 25) )
    {
      for ( i = j[1]; !*(_BYTE *)(i + 25) && j == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
        j = (_QWORD *)i;
      j = (_QWORD *)i;
    }
    else
    {
      v11 = *v8;
      for ( j = (_QWORD *)j[2]; !*((_BYTE *)v11 + 25); v11 = (__int64 *)*v11 )
        j = v11;
    }
    v12 = *a1;
    v13 = v9 + 4;
    v14 = *((_DWORD *)v9 + 12);
    bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>(**a1, v14);
    v15 = (char *)v13;
    if ( v13[3] >= 8uLL )
      v15 = (char *)*v13;
    bond::OutputMemoryStream<std::allocator<char>>::Write(*v12, v15, 2 * v14);
    bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Write<std::vector<Windows::Data::Input::RadialControllerTool>>(
      a1,
      (int **)v13 + 4);
  }
}
