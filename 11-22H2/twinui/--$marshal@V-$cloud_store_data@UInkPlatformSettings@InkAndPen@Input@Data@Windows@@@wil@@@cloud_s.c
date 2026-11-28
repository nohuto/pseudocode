/*
 * XREFs of ??$marshal@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@@Z @ 0x1803E60F8
 * Callers:
 *     ??$call_save@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803E5AA8 (--$call_save@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_s.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ @ 0x1802A0B00 (-release@sp_counted_base@detail@boost@@QEAAXXZ.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@Z @ 0x1803E3430 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1803E3430.c)
 *     ?WriteVersion@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXXZ @ 0x1803E8624 (-WriteVersion@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@QEAA.c)
 *     ?_Tidy@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAXXZ @ 0x1803E88D4 (-_Tidy@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@IEAAXXZ.c)
 *     ?output_buffer_to_buffer@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x1803E8BF0 (-output_buffer_to_buffer@cloud_store@wil@@CA-AV-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uer.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store::marshal<wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v5; // [rsp+28h] [rbp-D8h] BYREF
  char v6; // [rsp+30h] [rbp-D0h]
  _BYTE v7[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+48h] [rbp-B8h]
  boost::detail::sp_counted_base *v9; // [rsp+50h] [rbp-B0h]
  int v10; // [rsp+58h] [rbp-A8h]
  int v11; // [rsp+5Ch] [rbp-A4h]
  int v12; // [rsp+60h] [rbp-A0h]
  int v13; // [rsp+64h] [rbp-9Ch]
  int v14; // [rsp+68h] [rbp-98h]
  _OWORD v15[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v16[2]; // [rsp+90h] [rbp-70h] BYREF
  __int16 v17; // [rsp+A0h] [rbp-60h]
  int v18; // [rsp+A8h] [rbp-58h]
  int v19; // [rsp+ACh] [rbp-54h]
  _BYTE v20[256]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE *v21; // [rsp+1B0h] [rbp+B0h]
  int v22; // [rsp+1B8h] [rbp+B8h]
  int v23; // [rsp+1BCh] [rbp+BCh]
  _BYTE v24[256]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE *v25; // [rsp+2C0h] [rbp+1C0h]

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 32;
  v14 = -1;
  memset(v15, 0, sizeof(v15));
  v16[0] = v7;
  v16[1] = 0LL;
  v17 = 1;
  v18 = 0;
  v19 = 64;
  v21 = v20;
  v22 = 0;
  v23 = 64;
  v25 = v24;
  bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteVersion(v16);
  v5 = v16;
  v6 = 0;
  bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>>(
    (__int64)&v5,
    a2);
  wil::cloud_store::output_buffer_to_buffer(a1, v7);
  if ( v25 != v24 )
    operator delete[](v25);
  if ( v21 != v20 )
    operator delete[](v21);
  std::vector<bond::blob>::_Tidy((char *)v15 + 8);
  if ( v9 )
    boost::detail::sp_counted_base::release(v9);
  return a1;
}
