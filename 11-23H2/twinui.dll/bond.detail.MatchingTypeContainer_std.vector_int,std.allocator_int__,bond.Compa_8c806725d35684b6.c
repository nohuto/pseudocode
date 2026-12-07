/*
 * XREFs of ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z
 * Callers:
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z
 * Callees:
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z
 *     ??$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z
 *     ??$Skip@EV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 *     ??$Skip@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z
 */

// Hidden C++ exception states: #wind=5
void __fastcall bond::detail::MatchingTypeContainer<std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 a1,
        int a2,
        bond::InputBuffer *a3,
        unsigned int a4)
{
  unsigned int v4; // ebx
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
      bond::DeserializeElements<std::vector<int>,bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        a1,
        (__int64)&v8,
        a4);
      if ( !v9 )
      {
        return;
      }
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
      bond::DeserializeElements<std::vector<int>,bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        a1,
        (__int64)&v8,
        a4);
      if ( !v9 )
      {
        return;
      }
    }
    bond::Skip<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType,bond::CompactBinaryReader<bond::InputBuffer>>(
      (__int64)v8,
      v7);
    return;
  }
  v8 = a3;
  v9 = 0;
  bond::DeserializeElements<std::vector<int>,bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
    a1,
    (__int64 *)&v8,
    a4);
  if ( v9 )
  {
    bond::Skip<unsigned char,bond::CompactBinaryReader<bond::InputBuffer>>((__int64)v8);
  }
}
