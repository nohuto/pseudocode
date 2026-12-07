/*
 * XREFs of ?output_buffer_to_buffer@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z
 * Callers:
 *     ??$marshal@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@@Z
 *     ??$marshal@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@@Z
 *     ??$marshal@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@@Z
 *     ??$marshal@V?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@@Z
 * Callees:
 *     ??$MakeAndInitialize@VBufferOverBlob@details@wil@@UIBuffer@Streams@Storage@Windows@@AEAVblob@bond@@@Details@WRL@Microsoft@@YAJPEAPEAUIBuffer@Streams@Storage@Windows@@AEAVblob@bond@@@Z
 *     ?GetBuffer@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEBA?AVblob@2@XZ
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall wil::cloud_store::output_buffer_to_buffer(_QWORD *a1, __int64 a2)
{
  int v3; // eax
  __int64 v5; // [rsp+28h] [rbp-30h] BYREF
  boost::detail::sp_counted_base *v6; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  bond::OutputMemoryStream<std::allocator<char>>::GetBuffer(a2, (bond::blob *)&v5);
  *a1 = 0LL;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<wil::details::BufferOverBlob,Windows::Storage::Streams::IBuffer,bond::blob &>(
         a1,
         &v5);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1751LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v3,
      1);
  }
  if ( v6 )
  {
    boost::detail::sp_counted_base::release(v6);
  }
  return a1;
}
