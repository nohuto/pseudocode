/*
 * XREFs of ?WriteVersion@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXXZ @ 0x1800DB880
 * Callers:
 *     ??$marshal@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@@Z @ 0x1800D7290 (--$marshal@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@cloud_store@wil@@CA-AV-$com_p.c)
 *     ??$marshal@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@1@@Z @ 0x1801C2CD8 (--$marshal@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@cloud.c)
 *     ??$marshal@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@1@@Z @ 0x1801C2E04 (--$marshal@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@cloud_sto.c)
 *     ??$marshal@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@@Z @ 0x1801CD128 (--$marshal@V-$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@clou.c)
 *     ??$marshal@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@@Z @ 0x1801F5BE0 (--$marshal@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@cloud_store@.c)
 *     ??$marshal@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@@Z @ 0x1801F5D0C (--$marshal@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_s.c)
 * Callees:
 *     ??$Write@G@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBG@Z @ 0x1800D64D0 (--$Write@G@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBG@Z.c)
 */

__int64 __fastcall bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteVersion(__int64 a1)
{
  bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned short>(*(_QWORD *)a1, (unsigned __int16 *)"CB");
  return bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned short>(
           *(_QWORD *)a1,
           (unsigned __int16 *)(a1 + 16));
}
