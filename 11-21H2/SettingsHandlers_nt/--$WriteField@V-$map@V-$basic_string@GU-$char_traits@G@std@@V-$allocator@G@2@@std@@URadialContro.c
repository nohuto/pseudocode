/*
 * XREFs of ??$WriteField@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x1801BA988
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x1801B76CC (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1801B76CC.c)
 *     ??$marshal@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@@Z @ 0x1801BF684 (--$marshal@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_s.c)
 * Callees:
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z @ 0x1800DB8E8 (--$WriteVariableUnsigned@I@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXI@Z.c)
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800E0058 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 *     ?WriteFieldBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x1800E01C8 (-WriteFieldBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@Q.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActionsCache@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBURadialControllerActionsCache@Input@Data@Windows@@@Z @ 0x1801B74C0 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1801B74C0.c)
 *     ?WriteContainerBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXIU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1801C768C (-WriteContainerBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bon.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::WriteField<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char result; // al
  _QWORD *v7; // rbp
  _QWORD *j; // rsi
  __int64 **v9; // rcx
  _QWORD *v10; // rax
  __int64 i; // rcx
  __int64 *v12; // rdx
  __int64 *v13; // rbx
  char *v14; // r14
  unsigned int v15; // edi
  char *v16; // rdx
  __int64 *v17; // [rsp+20h] [rbp-28h] BYREF
  char v18; // [rsp+28h] [rbp-20h]

  bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteFieldBegin(*a1, 13, 0xAu);
  result = bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteContainerBegin(
             *a1,
             *(unsigned int *)(a4 + 8),
             bond::get_type_id<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>::value);
  v7 = *(_QWORD **)a4;
  j = **(_QWORD ***)a4;
  while ( j != v7 )
  {
    v9 = (__int64 **)j[2];
    v10 = j;
    if ( *((_BYTE *)v9 + 25) )
    {
      for ( i = j[1]; !*(_BYTE *)(i + 25) && j == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
        j = (_QWORD *)i;
      j = (_QWORD *)i;
    }
    else
    {
      v12 = *v9;
      for ( j = (_QWORD *)j[2]; !*((_BYTE *)v12 + 25); v12 = (__int64 *)*v12 )
        j = v12;
    }
    v13 = *a1;
    v14 = (char *)(v10 + 4);
    v15 = *((_DWORD *)v10 + 12);
    bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>(**a1, v15);
    v16 = v14;
    if ( *((_QWORD *)v14 + 3) >= 8uLL )
      v16 = *(char **)v14;
    bond::OutputMemoryStream<std::allocator<char>>::Write(*v13, v16, 2 * v15);
    v17 = *a1;
    v18 = 0;
    result = bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,Windows::Data::Input::RadialControllerActionsCache>(
               (__int64)&v17,
               (__int64)(v14 + 32));
  }
  return result;
}
