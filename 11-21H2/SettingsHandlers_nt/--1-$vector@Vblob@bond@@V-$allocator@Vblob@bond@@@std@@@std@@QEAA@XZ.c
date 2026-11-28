/*
 * XREFs of ??1?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAA@XZ @ 0x1800DD578
 * Callers:
 *     ??$marshal@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@@Z @ 0x1800DC594 (--$marshal@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@cloud_store@wil@@CA-AV-$com_p.c)
 *     ??1?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAA@XZ @ 0x1800DD338 (--1-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAA@XZ.c)
 *     ??$marshal@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@@Z @ 0x1801BF528 (--$marshal@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@cloud_store@.c)
 *     ??$marshal@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@@Z @ 0x1801BF684 (--$marshal@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_s.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18005CBAC (--1shared_count@detail@boost@@QEAA@XZ.c)
 */

void __fastcall std::vector<bond::blob>::~vector<bond::blob>(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi

  v1 = *a1;
  if ( *a1 )
  {
    v3 = a1[1];
    if ( v1 != v3 )
    {
      do
      {
        boost::detail::shared_count::~shared_count((volatile signed __int32 **)(v1 + 8));
        v1 += 32LL;
      }
      while ( v1 != v3 );
      v1 = *a1;
    }
    std::_Deallocate<16,0>((char *)v1, (a1[2] - v1) & 0xFFFFFFFFFFFFFFE0uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
