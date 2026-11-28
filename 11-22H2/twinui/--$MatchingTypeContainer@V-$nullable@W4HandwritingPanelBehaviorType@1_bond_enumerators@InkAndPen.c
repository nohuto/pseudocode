/*
 * XREFs of ??$MatchingTypeContainer@V?$nullable@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$nullable@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00@1@W4BondDataType@3_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1803E42D4
 * Callers:
 *     ??$DeserializeContainer@V?$nullable@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00@bond@@V?$value@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@bond@@YAXAEAV?$nullable@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00@0@AEBV?$value@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1803E3974 (--$DeserializeContainer@V-$nullable@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@.c)
 * Callees:
 *     ??$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z @ 0x1802923E8 (--$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z.c)
 *     ??$Skip@EV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18029247C (--$Skip@EV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ??$Skip@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802924B0 (--$Skip@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V-$Compa.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x18029B59C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$DeserializeElements@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00V?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@9@@bond@@YAXAEAV?$nullable@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00@0@AEBV?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1803E3BC8 (--$DeserializeElements@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Wi.c)
 *     ??$DeserializeElements@W4HandwritingPanelLineHeightType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00V?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@9@@bond@@YAXAEAV?$nullable@W4HandwritingPanelLineHeightType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00@0@AEBV?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1803E3C54 (--$DeserializeElements@W4HandwritingPanelLineHeightType@1_bond_enumerators@InkAndPen@Input@Data@.c)
 *     ??$DeserializeElements@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@9@@bond@@YAXAEAV?$nullable@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00@0@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1803E3CD0 (--$DeserializeElements@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@_ea_1803E3CD0.c)
 */

void __fastcall bond::detail::MatchingTypeContainer<bond::nullable<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType,bond::detail::no_allocator,1>,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 a1,
        int a2,
        bond::InputBuffer *a3,
        int a4)
{
  int v4; // ebx
  unsigned __int64 v7; // rdx
  bond::InputBuffer *v8; // [rsp+20h] [rbp-20h] BYREF
  char v9; // [rsp+28h] [rbp-18h]
  bond::InputBuffer *v10; // [rsp+30h] [rbp-10h]
  char v11; // [rsp+38h] [rbp-8h]

  v4 = a4;
  if ( a2 != 14 )
  {
    if ( a2 == 15 )
    {
      v8 = a3;
      v9 = 0;
      bond::DeserializeElements<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType,bond::detail::no_allocator,1,bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        a1,
        (__int64)&v8,
        a4);
      if ( !v9 )
        return;
    }
    else
    {
      if ( a2 != 16 )
      {
        if ( a2 == 17 )
        {
          v10 = a3;
          v11 = 0;
          if ( a4 )
          {
            do
            {
              v11 = 0;
              bond::InputBuffer::ReadVariableUnsigned<unsigned __int64>((__int64)a3, (unsigned __int64 *)&v8);
              --v4;
            }
            while ( v4 );
          }
        }
        else if ( a4 )
        {
          do
          {
            bond::CompactBinaryReader<bond::InputBuffer>::Skip(a3, a2);
            --v4;
          }
          while ( v4 );
        }
        return;
      }
      v8 = a3;
      v9 = 0;
      bond::DeserializeElements<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType,bond::detail::no_allocator,1,bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        a1,
        (__int64)&v8,
        a4);
      if ( !v9 )
        return;
    }
    bond::Skip<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType,bond::CompactBinaryReader<bond::InputBuffer>>(
      (__int64)v8,
      v7);
    return;
  }
  v8 = a3;
  v9 = 0;
  bond::DeserializeElements<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType,bond::detail::no_allocator,1,bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
    a1,
    (__int64 *)&v8,
    a4);
  if ( v9 )
    bond::Skip<unsigned char,bond::CompactBinaryReader<bond::InputBuffer>>((__int64)v8);
}
