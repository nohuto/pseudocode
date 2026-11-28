/*
 * XREFs of ??1?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAA@XZ @ 0x1803E704C
 * Callers:
 *     ??$marshal@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@@Z @ 0x1800CC860 (--$marshal@V-$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@.c)
 *     _wil::cloud_store::marshal_wil::cloud_store_data_Windows::Data::DoNotDisturb::QuietHoursProfile____::_1_::dtor$0 @ 0x1800CC984 (_wil--cloud_store--marshal_wil--cloud_store_data_Windows--Data--DoNotDisturb--QuietHoursProfile_.c)
 *     ??$marshal@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@@Z @ 0x1800CC9A4 (--$marshal@V-$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@cloud_store.c)
 *     _wil::cloud_store::marshal_wil::cloud_store_data_Windows::Data::DoNotDisturb::QuietHoursSettings____::_1_::dtor$0 @ 0x1800CCAC8 (_wil--cloud_store--marshal_wil--cloud_store_data_Windows--Data--DoNotDisturb--QuietHoursSettings.c)
 *     ??$marshal@V?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@@Z @ 0x1800CCAE8 (--$marshal@V-$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@C.c)
 *     _wil::cloud_store::marshal_wil::cloud_store_data_Windows::Data::DoNotDisturb::QuietMoment____::_1_::dtor$0 @ 0x1800CCC0C (_wil--cloud_store--marshal_wil--cloud_store_data_Windows--Data--DoNotDisturb--QuietMoment____--_.c)
 *     _wil::cloud_store::marshal_wil::cloud_store_data_Windows::Data::Input::InkAndPen::InkPlatformSettings____::_1_::dtor$0 @ 0x1803E625F (_wil--cloud_store--marshal_wil--cloud_store_data_Windows--Data--Input--InkAndPen--InkPlatformSet.c)
 * Callees:
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ @ 0x1802A0B00 (-release@sp_counted_base@detail@boost@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAXXZ @ 0x1803E88D4 (-_Tidy@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall bond::OutputMemoryStream<std::allocator<char>>::~OutputMemoryStream<std::allocator<char>>(__int64 a1)
{
  boost::detail::sp_counted_base *v2; // rcx

  std::vector<bond::blob>::_Tidy(a1 + 56);
  v2 = *(boost::detail::sp_counted_base **)(a1 + 16);
  if ( v2 )
    boost::detail::sp_counted_base::release(v2);
}
