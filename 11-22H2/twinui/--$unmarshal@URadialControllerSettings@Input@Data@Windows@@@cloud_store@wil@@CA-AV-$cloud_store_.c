/*
 * XREFs of ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1802957AC
 * Callers:
 *     ??R_lambda_1007c0951c78c2dec58cd0e209134027_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataChangedEventArgs@2345@@Z @ 0x1800BF1E8 (--R_lambda_1007c0951c78c2dec58cd0e209134027_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Inte.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C4C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x18006B308 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5DC4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Deserialize@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x180290B80 (--$Deserialize@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V-$Compac.c)
 *     ??0?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x180295E70 (--0-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuff.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x180296790 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@@Z @ 0x180297514 (--4-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_poli_ea_180297514.c)
 *     ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x18029A5EC (-ReadVersion@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x18029BDA4 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x18029EF54 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ @ 0x1802A0B00 (-release@sp_counted_base@detail@boost@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1,
        __int64 *a2,
        int a3)
{
  __int64 v4; // rdi
  int v5; // eax
  int v6; // eax
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rcx
  const struct bond::blob *v10; // rax
  bond *v11; // rcx
  const char *v12; // r9
  __int64 *v14; // [rsp+28h] [rbp-A0h] BYREF
  boost::detail::sp_counted_base *v15; // [rsp+30h] [rbp-98h] BYREF
  char v16; // [rsp+38h] [rbp-90h]
  int v17; // [rsp+48h] [rbp-80h]
  __int16 v18; // [rsp+50h] [rbp-78h]
  _BYTE v19[8]; // [rsp+58h] [rbp-70h] BYREF
  boost::detail::sp_counted_base *v20; // [rsp+60h] [rbp-68h]
  int v21; // [rsp+78h] [rbp-50h]
  _BYTE v22[32]; // [rsp+80h] [rbp-48h] BYREF
  int v23; // [rsp+A0h] [rbp-28h]
  __int16 v24; // [rsp+A8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  __int64 v28; // [rsp+D8h] [rbp+10h] BYREF
  int v29; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v30; // [rsp+E8h] [rbp+20h] BYREF

  v29 = a3;
  v4 = a1;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(a1);
  v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(*a2 + 72))(a2, &v29);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x681,
      (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v5,
      1);
  *(_DWORD *)(v4 + 140) = v29 == 1;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*a2 + 64))(a2, v4 + 120);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x68D,
      (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v6,
      1);
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(v4 + 128, a2);
  v28 = 0LL;
  v7 = *a2;
  v14 = &v28;
  v15 = 0LL;
  v16 = 1;
  v8 = (*(__int64 (__fastcall **)(__int64 *, boost::detail::sp_counted_base **))(v7 + 56))(a2, &v15);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69B,
      (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v8,
      1);
  if ( v16 )
  {
    v9 = *v14;
    *v14 = (__int64)v15;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v28 )
  {
    wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>(&v30);
    v10 = (const struct bond::blob *)wil::cloud_store::buffer_to_blob(&v14, &v30);
    bond::blob::blob((bond::blob *)v19, v10);
    v21 = 0;
    if ( v15 )
      boost::detail::sp_counted_base::release(v15);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v30);
    bond::blob::blob((bond::blob *)&v14, (const struct bond::blob *)v19);
    v17 = v21;
    v18 = 1;
    try
    {
      if ( !(unsigned __int8)bond::CompactBinaryReader<bond::InputBuffer>::ReadVersion(&v14) )
        bond::UnknownProtocolException(v11);
      bond::blob::blob((bond::blob *)v22, (const struct bond::blob *)&v14);
      v23 = v17;
      v24 = v18;
      bond::Deserialize<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer>>(
        (__int64)v22,
        v4);
      *(_BYTE *)(v4 + 136) = 0;
      if ( v15 )
        boost::detail::sp_counted_base::release(v15);
    }
    catch ( bond::Exception )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x6AE,
        (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        v12);
      *(_BYTE *)(a1 + 137) = 1;
      v4 = a1;
    }
    if ( v20 )
      boost::detail::sp_counted_base::release(v20);
  }
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v28);
  return v4;
}
