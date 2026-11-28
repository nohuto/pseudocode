/*
 * XREFs of ??1?$bonded@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1801C5420
 * Callers:
 *     ??$Deserialize@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801BF294 (--$Deserialize@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@V-.c)
 *     ??$Deserialize@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801BF2F4 (--$Deserialize@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@V-$Com.c)
 *     ??$Deserialize@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801CBAE0 (--$Deserialize@V-$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V.c)
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskOthers__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$1 @ 0x180274734 (_bond--Deserialize_wil--cloud_store_data_Windows--Data--Settings--MultiTasking--MultiTaskOthers_.c)
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::SnapWindows__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$1 @ 0x180274746 (_bond--Deserialize_wil--cloud_store_data_Windows--Data--Settings--MultiTasking--SnapWindows__bon.c)
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$1 @ 0x180275294 (_bond--Deserialize_wil--cloud_store_data_Windows--Data--Settings--MultiTasking--MultiTaskDesktop.c)
 * Callees:
 *     ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$bonded@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1801C0F98 (--$Skip@V-$CompactBinaryReader@VInputBuffer@bond@@@bond@@V-$bonded@V-$cloud_store_data@UMultiTas.c)
 */

void __fastcall bond::bonded<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,bond::CompactBinaryReader<bond::InputBuffer> &>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 40) )
    bond::detail::Skip<bond::CompactBinaryReader<bond::InputBuffer>,bond::bonded<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,bond::CompactBinaryReader<bond::InputBuffer> &>>(*(bond::InputBuffer **)(a1 + 32));
  boost::detail::shared_count::~shared_count((volatile signed __int32 **)(a1 + 24));
}
