/*
 * XREFs of ??1?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAA@XZ
 * Callers:
 *     ??$marshal@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@@Z
 *     ??$marshal@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@@Z
 *     ??$marshal@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@1@@Z
 *     ??$marshal@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@@Z
 *     ??$marshal@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@@Z
 *     ??$marshal@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@1@@Z
 *     _wil::cloud_store::marshal_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____::_1_::dtor$0
 * Callees:
 *     ??1shared_count@detail@boost@@QEAA@XZ
 *     ?_Tidy@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@AEAAXXZ
 */

void __fastcall bond::OutputMemoryStream<std::allocator<char>>::~OutputMemoryStream<std::allocator<char>>(__int64 a1)
{
  std::vector<bond::blob>::_Tidy(a1 + 56);
  boost::detail::shared_count::~shared_count((volatile signed __int32 **)(a1 + 16));
}
