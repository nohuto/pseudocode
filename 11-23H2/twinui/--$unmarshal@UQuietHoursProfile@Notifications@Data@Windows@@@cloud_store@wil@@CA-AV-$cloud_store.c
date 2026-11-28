/*
 * XREFs of ??$unmarshal@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800CCB70
 * Callers:
 *     ??$call_load@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800C9FFC (--$call_load@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_sto.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C3C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5C74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Deserialize@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@Z @ 0x1800C42F0 (--$Deserialize@V-$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V-$Compa.c)
 *     ??0?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ @ 0x1800CE044 (--0-$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBV01@@Z @ 0x1802955D8 (--0-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBV01@@Z.c)
 *     ??0?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBVInputBuffer@1@G@Z @ 0x180295600 (--0-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBVInputBuffer@1@G@Z.c)
 *     ??0?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x180295900 (--0-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuff.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x180296220 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ??1?$shared_ptr@D@boost@@QEAA@XZ @ 0x18029644C (--1-$shared_ptr@D@boost@@QEAA@XZ.c)
 *     ??1?$out_param_t@V?$com_ptr_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18029674C (--1-$out_param_t@V-$com_ptr_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@Uerr_excep.c)
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@@Z @ 0x180296FA4 (--4-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_poli_ea_180296FA4.c)
 *     ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x18029A07C (-ReadVersion@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x18029B834 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x18029E9E4 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::Notifications::QuietHoursProfile>(
        __int64 a1,
        __int64 *a2,
        char a3)
{
  __int64 v5; // rbx
  int v6; // eax
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax
  const struct bond::blob *v10; // rax
  bond *v11; // rcx
  __int64 v12; // rax
  const char *v13; // r9
  __int64 v15; // [rsp+28h] [rbp-B0h] BYREF
  __int64 *v16; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+38h] [rbp-A0h] BYREF
  char v18; // [rsp+40h] [rbp-98h]
  _BYTE v19[32]; // [rsp+60h] [rbp-78h] BYREF
  int v20; // [rsp+80h] [rbp-58h]
  _BYTE v21[80]; // [rsp+88h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  int v25; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v26; // [rsp+F8h] [rbp+20h] BYREF

  v5 = a1;
  wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>(a1);
  v6 = (*(__int64 (__fastcall **)(__int64 *, int *))(*a2 + 72))(a2, &v25);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x681,
      (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v6,
      1);
  *(_DWORD *)(v5 + 92) = v25 == 1;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*a2 + 64))(a2, v5 + 72);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x68D,
      (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v7,
      1);
  if ( (a3 & 3) != 0 )
    wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(v5 + 80, a2);
  else
    *(_BYTE *)(v5 + 96) = 0;
  v26 = 0LL;
  v8 = *a2;
  v16 = &v26;
  v17 = 0LL;
  v18 = 1;
  v9 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v8 + 56))(a2, &v17);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69B,
      (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v9,
      1);
  wil::details::out_param_t<wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy>>::~out_param_t<wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy>>(&v16);
  if ( v26 )
  {
    wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>(&v15);
    v10 = (const struct bond::blob *)wil::cloud_store::buffer_to_blob(&v16, &v15);
    bond::blob::blob((bond::blob *)v19, v10);
    v20 = 0;
    boost::shared_ptr<char>::~shared_ptr<char>(&v16);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v15);
    bond::CompactBinaryReader<bond::InputBuffer>::CompactBinaryReader<bond::InputBuffer>(&v16, v19);
    try
    {
      if ( !(unsigned __int8)bond::CompactBinaryReader<bond::InputBuffer>::ReadVersion(&v16) )
        bond::UnknownProtocolException(v11);
      v12 = bond::CompactBinaryReader<bond::InputBuffer>::CompactBinaryReader<bond::InputBuffer>(v21, &v16);
      bond::Deserialize<wil::cloud_store_data<Windows::Data::Notifications::QuietHoursProfile>,bond::CompactBinaryReader<bond::InputBuffer>>(
        v12,
        v5);
      *(_BYTE *)(v5 + 88) = 0;
      boost::shared_ptr<char>::~shared_ptr<char>(&v16);
    }
    catch ( bond::Exception )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x6AE,
        (unsigned int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        v13);
      *(_BYTE *)(a1 + 89) = 1;
      v5 = a1;
    }
    boost::shared_ptr<char>::~shared_ptr<char>(v19);
  }
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v26);
  return v5;
}
