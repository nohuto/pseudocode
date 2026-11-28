/*
 * XREFs of ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$bonded@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1801C0F98
 * Callers:
 *     ??1?$bonded@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1801C5420 (--1-$bonded@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@AEAV-$Com.c)
 * Callees:
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x180062F24 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

void __fastcall bond::detail::Skip<bond::CompactBinaryReader<bond::InputBuffer>,bond::bonded<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,bond::CompactBinaryReader<bond::InputBuffer> &>>(
        bond::InputBuffer *a1)
{
  try
  {
    bond::CompactBinaryReader<bond::InputBuffer>::Skip(a1, 10);
  }
  catch ( ... )
  {
  }
}
