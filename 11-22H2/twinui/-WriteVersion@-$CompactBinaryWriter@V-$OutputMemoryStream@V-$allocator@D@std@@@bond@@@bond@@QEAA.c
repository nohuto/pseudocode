/*
 * XREFs of ?WriteVersion@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXXZ @ 0x1803E8624
 * Callers:
 *     ??$marshal@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@@Z @ 0x1800CC860 (--$marshal@V-$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@.c)
 *     ??$marshal@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@@Z @ 0x1800CC9A4 (--$marshal@V-$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@cloud_store.c)
 *     ??$marshal@V?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@@Z @ 0x1800CCAE8 (--$marshal@V-$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@C.c)
 *     ??$marshal@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@@Z @ 0x1803E60F8 (--$marshal@V-$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@cloud_s.c)
 * Callees:
 *     ??$Write@G@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBG@Z @ 0x1803E4FF8 (--$Write@G@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBG@Z.c)
 */

__int64 __fastcall bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteVersion(__int64 a1)
{
  bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned short>(
    *(_QWORD *)a1,
    bond::CompactBinaryReader<bond::OutputMemoryStream<std::allocator<char>>>::magic);
  return bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned short>(
           *(_QWORD *)a1,
           (unsigned __int16 *)(a1 + 16));
}
