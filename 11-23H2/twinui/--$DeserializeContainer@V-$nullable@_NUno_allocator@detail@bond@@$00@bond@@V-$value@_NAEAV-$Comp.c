/*
 * XREFs of ??$DeserializeContainer@V?$nullable@_NUno_allocator@detail@bond@@$00@bond@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@bond@@YAXAEAV?$nullable@_NUno_allocator@detail@bond@@$00@0@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1803E367C
 * Callers:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0DC@Uoptional_field_modifier@reflection@bond@@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@V?$nullable@_NUno_allocator@detail@bond@@$00@3@$0EM@$1?s_allowHandwritingPanelOnTap_metadata@Schema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0DC@Uoptional_field_modifier@reflection@bond@@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@V?$nullable@_NUno_allocator@detail@bond@@$00@3@$0EM@$1?s_allowHandwritingPanelOnTap_metadata@Schema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1803E4274 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$00@mpl@boost@@U-$FieldTemplate@$0DC@Uop_ea_1803E4274.c)
 *     ??@c50347eb4026668b36c70f1df240a49f@ @ 0x1803E6EC4 (--@c50347eb4026668b36c70f1df240a49f@.c)
 * Callees:
 *     ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x180299F58 (-ReadContainerBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x18029B02C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$MatchingTypeContainer@V?$nullable@_NUno_allocator@detail@bond@@$00@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$nullable@_NUno_allocator@detail@bond@@$00@1@W4BondDataType@3_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1803E4030 (--$MatchingTypeContainer@V-$nullable@_NUno_allocator@detail@bond@@$00@bond@@V-$CompactBinaryRead.c)
 */

void __fastcall bond::DeserializeContainer<bond::nullable<bool,bond::detail::no_allocator,1>,bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 a1,
        __int64 a2,
        bond::InputBuffer *a3)
{
  unsigned int v6; // ebx
  char *v7; // rdi
  int v8; // [rsp+20h] [rbp-38h] BYREF
  char *v9; // [rsp+28h] [rbp-30h]
  char *v10; // [rsp+30h] [rbp-28h]
  __int128 v11; // [rsp+38h] [rbp-20h]
  unsigned int v12; // [rsp+78h] [rbp+20h] BYREF

  v8 = 2;
  bond::CompactBinaryReader<bond::InputBuffer>::ReadContainerBegin(a3, (int *)&v12, &v8);
  if ( v8 == 10 || v8 == 11 || (unsigned int)(v8 - 12) < 2 )
  {
    v6 = v12;
    if ( v8 == 2 )
    {
      if ( v12 )
      {
        do
        {
          *(_BYTE *)(a2 + 8) = 0;
          bond::CompactBinaryReader<bond::InputBuffer>::Skip(*(bond::InputBuffer **)a2, 2);
          --v6;
        }
        while ( v6 );
      }
    }
    else if ( v12 )
    {
      v7 = (char *)&bond::g_premadeSchemas + 72 * v8;
      do
      {
        v9 = v7;
        v10 = v7 + 24;
        v11 = 0LL;
        bond::CompactBinaryReader<bond::InputBuffer>::Skip(a3, *((_DWORD *)v7 + 6));
        --v6;
      }
      while ( v6 );
    }
  }
  else
  {
    bond::detail::MatchingTypeContainer<bond::nullable<bool,bond::detail::no_allocator,1>,bond::CompactBinaryReader<bond::InputBuffer>>(
      a1,
      v8,
      a3,
      v12);
  }
}
