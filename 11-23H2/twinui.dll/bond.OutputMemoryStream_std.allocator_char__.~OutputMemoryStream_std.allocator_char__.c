/*
 * XREFs of ??1?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAA@XZ
 * Callers:
 *     ??$marshal@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@@Z
 *     ??$marshal@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@@Z
 *     ??$marshal@V?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@@Z
 *     _wil::cloud_store::marshal_wil::cloud_store_data_Windows::Data::DoNotDisturb::QuietHoursProfile____::_1_::dtor$0
 *     _wil::cloud_store::marshal_wil::cloud_store_data_Windows::Data::DoNotDisturb::QuietHoursSettings____::_1_::dtor$0
 *     _wil::cloud_store::marshal_wil::cloud_store_data_Windows::Data::DoNotDisturb::QuietMoment____::_1_::dtor$0
 *     _wil::cloud_store::marshal_wil::cloud_store_data_Windows::Data::Input::InkAndPen::InkPlatformSettings____::_1_::dtor$0
 * Callees:
 *     ?_Tidy@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAXXZ
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ
 */

void __fastcall bond::OutputMemoryStream<std::allocator<char>>::~OutputMemoryStream<std::allocator<char>>(__int64 a1)
{
  boost::detail::sp_counted_base *v2; // rcx

  std::vector<bond::blob>::_Tidy((__int64 *)(a1 + 56));
  v2 = *(boost::detail::sp_counted_base **)(a1 + 16);
  if ( v2 )
  {
    boost::detail::sp_counted_base::release(v2);
  }
}
