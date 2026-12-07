/*
 * XREFs of ??$Skip@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 * Callers:
 *     ??1?$value_common@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ
 * Callees:
 *     ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z
 */

void __fastcall bond::Skip<std::set<std::wstring>,bond::CompactBinaryReader<bond::InputBuffer>>(
        bond::InputBuffer *this,
        __int64 a2)
{
  unsigned int i; // ebx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a2;
  try
  {
    bond::CompactBinaryReader<bond::InputBuffer>::ReadContainerBegin(this, (int *)&v4, &v5);
    for ( i = 0; i < (unsigned int)v4; ++i )
    {
      bond::CompactBinaryReader<bond::InputBuffer>::Skip(this, v5);
    }
  }
  catch ( ... )
  {
  }
}
