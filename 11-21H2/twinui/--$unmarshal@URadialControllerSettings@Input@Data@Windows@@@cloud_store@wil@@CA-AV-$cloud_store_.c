/*
 * XREFs of ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18027DD08
 * Callers:
 *     ??R_lambda_9d33750b484e10c5dab747da2e6dd32f_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataChangedEventArgs@2345@@Z @ 0x18028096C (--R_lambda_9d33750b484e10c5dab747da2e6dd32f_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Inte.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800104C8 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180021700 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801759A8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Deserialize@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x180278E88 (--$Deserialize@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V-$Compac.c)
 *     ??$Read@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x180279930 (--$Read@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x18027ED10 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@@Z @ 0x18027F9A4 (--4-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x18028474C (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x1802878DC (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ @ 0x1802895A4 (-release@sp_counted_base@detail@boost@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1,
        __int64 *a2,
        int a3)
{
  __int64 v4; // rdi
  int v5; // eax
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rcx
  const struct bond::blob *v9; // rax
  bond *v10; // rcx
  const char *v11; // r9
  __int64 *v13; // [rsp+28h] [rbp-A0h] BYREF
  boost::detail::sp_counted_base *v14; // [rsp+30h] [rbp-98h] BYREF
  char v15; // [rsp+38h] [rbp-90h]
  int v16; // [rsp+48h] [rbp-80h]
  __int16 v17; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v18[8]; // [rsp+58h] [rbp-70h] BYREF
  boost::detail::sp_counted_base *v19; // [rsp+60h] [rbp-68h]
  int v20; // [rsp+78h] [rbp-50h]
  _BYTE v21[32]; // [rsp+80h] [rbp-48h] BYREF
  int v22; // [rsp+A0h] [rbp-28h]
  __int16 v23; // [rsp+A8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  __int64 v26; // [rsp+D8h] [rbp+10h] BYREF
  int v27; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+E8h] [rbp+20h] BYREF

  v27 = a3;
  v4 = a1;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(a1);
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*a2 + 64))(a2, v4 + 120);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1501LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v5,
      1);
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(v4 + 128, a2);
  v26 = 0LL;
  v6 = *a2;
  v13 = &v26;
  v14 = 0LL;
  v15 = 1;
  v7 = (*(__int64 (__fastcall **)(__int64 *, boost::detail::sp_counted_base **))(v6 + 56))(a2, &v14);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1515LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v7,
      1);
  if ( v15 )
  {
    v8 = *v13;
    *v13 = (__int64)v14;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v26 )
  {
    v28 = v26;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
    v9 = (const struct bond::blob *)wil::cloud_store::buffer_to_blob(&v13, &v28);
    bond::blob::blob((bond::blob *)v18, v9);
    v20 = 0;
    if ( v14 )
      boost::detail::sp_counted_base::release(v14);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v28);
    bond::blob::blob((bond::blob *)&v13, (const struct bond::blob *)v18);
    try
    {
      v16 = v20;
      v17 = 1;
      bond::InputBuffer::Read<unsigned short>((__int64)&v13, &v27);
      bond::InputBuffer::Read<unsigned short>((__int64)&v13, &v17);
      if ( (_WORD)v27 != 16963 || (unsigned __int16)v17 > 2u )
        bond::UnknownProtocolException(v10);
      bond::blob::blob((bond::blob *)v21, (const struct bond::blob *)&v13);
      v22 = v16;
      v23 = v17;
      bond::Deserialize<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer>>(
        (__int64)v21,
        v4);
      *(_BYTE *)(v4 + 136) = 0;
      if ( v14 )
        boost::detail::sp_counted_base::release(v14);
    }
    catch ( bond::Exception )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5FE,
        (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        v11);
      *(_BYTE *)(a1 + 137) = 1;
      v4 = a1;
    }
    if ( v19 )
      boost::detail::sp_counted_base::release(v19);
  }
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v26);
  return v4;
}
